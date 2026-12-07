/*
 * XREFs of NtDCompositionCreateSynchronizationObject
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?OpenDwmHandle@CompositionObject@@QEBAJPEAPEAX@Z
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     DCompositionCreateSynchronizationObject
 */

__int64 __fastcall NtDCompositionCreateSynchronizationObject(_QWORD *a1)
{
  int SynchronizationObject; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  struct DirectComposition::CConnection *DefaultConnection; // rax
  PERESOURCE *v7; // rdi
  _ERESOURCE *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF
  PVOID Object; // [rsp+40h] [rbp+18h] BYREF

  Handle = 0LL;
  Object = 0LL;
  SynchronizationObject = DCompositionCreateSynchronizationObject((struct DirectComposition::SynchronizationObject **)&Object);
  if ( SynchronizationObject >= 0 )
  {
    KeEnterCriticalRegion();
    DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(v4, v3, v5);
    v7 = (PERESOURCE *)DefaultConnection;
    if ( DefaultConnection )
    {
      v8 = (_ERESOURCE *)*((_QWORD *)DefaultConnection + 1);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v8, 1u);
      SynchronizationObject = CompositionObject::OpenDwmHandle((CompositionObject *)Object, &Handle, v9, v10);
      ExReleaseResourceLite(v7[1]);
      KeLeaveCriticalRegion();
      DirectComposition::CConnection::Release((DirectComposition::CConnection *)v7);
    }
    else
    {
      SynchronizationObject = -1073741790;
    }
    KeLeaveCriticalRegion();
  }
  if ( SynchronizationObject >= 0 )
  {
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (_QWORD *)MmUserProbeAddress;
    }
    *a1 = Handle;
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return (unsigned int)SynchronizationObject;
}
