/*
 * XREFs of ObpInitializeRootNamespace
 * Callers:
 *     ObCreateSiloRootDirectory
 *     ObInitSystem
 * Callees:
 *     ObCleanupSecurityDescriptor
 *     ObCreateKernelObjectsSD
 *     ObpCreateDosDevicesDirectory
 *     ObReferenceObjectByHandle
 *     PsIsHostSilo
 *     ZwClose
 *     ZwCreateDirectoryObject
 *     ZwCreateDirectoryObjectEx
 *     ZwCreateSymbolicLinkObject
 *     ZwOpenDirectoryObject
 *     ZwSetInformationSymbolicLink
 */

__int64 __fastcall ObpInitializeRootNamespace(_EJOB *a1, void *a2, void *a3, _QWORD *a4)
{
  BOOLEAN IsHostSilo; // di
  int KernelObjectsSD; // ebx
  bool v10; // sf
  HANDLE DirectoryHandle; // [rsp+38h] [rbp-39h] BYREF
  int SymbolicLinkInformation; // [rsp+40h] [rbp-31h] BYREF
  HANDLE ShadowDirectoryHandle; // [rsp+48h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-21h] BYREF
  PVOID Object; // [rsp+80h] [rbp+Fh] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+88h] [rbp+17h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+37h]

  SymbolicLinkInformation = 0;
  DirectoryHandle = 0LL;
  ShadowDirectoryHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IsHostSilo = PsIsHostSilo(a1);
  v18 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  KernelObjectsSD = ObCreateKernelObjectsSD(SecurityDescriptor);
  if ( KernelObjectsSD >= 0 )
  {
    if ( IsHostSilo
      || (ObjectAttributes.RootDirectory = 0LL,
          ObjectAttributes.ObjectName = (PUNICODE_STRING)&ObpKernelObjectsPathString,
          ObjectAttributes.Length = 48,
          ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE,
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
          KernelObjectsSD = ZwOpenDirectoryObject(&ShadowDirectoryHandle, 0xF000Fu, &ObjectAttributes),
          KernelObjectsSD >= 0) )
    {
      ObjectAttributes.SecurityQualityOfService = 0LL;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&ObpKernelObjectsNameString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
      ObjectAttributes.RootDirectory = a2;
      ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      KernelObjectsSD = ZwCreateDirectoryObjectEx(
                          &DirectoryHandle,
                          0xF000Fu,
                          &ObjectAttributes,
                          ShadowDirectoryHandle,
                          0);
      if ( KernelObjectsSD >= 0 )
      {
        ZwClose(DirectoryHandle);
        DirectoryHandle = 0LL;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&ObpObjectTypesNameString;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = a2;
        ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( IsHostSilo )
        {
          KernelObjectsSD = ZwCreateDirectoryObject(&DirectoryHandle, 0xF000Fu, &ObjectAttributes);
          if ( KernelObjectsSD < 0 )
          {
            goto LABEL_9;
          }
          Object = 0LL;
          KernelObjectsSD = ObReferenceObjectByHandle(DirectoryHandle, 0, ObpDirectoryObjectType, 0, &Object, 0LL);
          ObpTypeDirectoryObject = Object;
          v10 = KernelObjectsSD < 0;
        }
        else
        {
          KernelObjectsSD = ZwCreateSymbolicLinkObject(
                              &DirectoryHandle,
                              0xF0001u,
                              &ObjectAttributes,
                              &ObpObjectTypesPathString);
          if ( KernelObjectsSD < 0 )
          {
            goto LABEL_9;
          }
          KernelObjectsSD = ZwSetInformationSymbolicLink(
                              DirectoryHandle,
                              SymbolicLinkGlobalInformation,
                              &SymbolicLinkInformation,
                              4u);
          v10 = KernelObjectsSD < 0;
        }
        if ( !v10 )
        {
          KernelObjectsSD = ObpCreateDosDevicesDirectory(a1, a2, a3, a4);
        }
      }
    }
  }
LABEL_9:
  if ( DirectoryHandle )
  {
    ZwClose(DirectoryHandle);
  }
  if ( ShadowDirectoryHandle )
  {
    ZwClose(ShadowDirectoryHandle);
  }
  ObCleanupSecurityDescriptor(SecurityDescriptor);
  return (unsigned int)KernelObjectsSD;
}
