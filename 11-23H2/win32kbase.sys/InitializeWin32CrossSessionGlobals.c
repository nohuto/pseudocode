/*
 * XREFs of ?InitializeWin32CrossSessionGlobals@@YAJW4XSessionGlobalAccess@@@Z
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ZwWin32CreateSectionRetainHandle
 */

NTSTATUS __fastcall InitializeWin32CrossSessionGlobals(void *a1, __int64 a2)
{
  NTSTATUS v2; // ebx
  _QWORD v4[2]; // [rsp+50h] [rbp+17h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+27h] BYREF
  HANDLE SectionHandle; // [rsp+A8h] [rbp+6Fh] BYREF
  PVOID Object; // [rsp+B0h] [rbp+77h] BYREF
  ULONG_PTR ViewSize; // [rsp+B8h] [rbp+7Fh] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = 0LL;
  v4[1] = L"\\Win32kCrossSessionGlobals";
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v4;
  v4[0] = 3538996LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 66112;
  if ( (_DWORD)a1 )
  {
    SectionHandle = 0LL;
    v2 = ZwOpenSection(&SectionHandle, 4u, &ObjectAttributes);
    if ( v2 < 0 )
    {
      return v2;
    }
    Object = 0LL;
    v2 = ObReferenceObjectByHandle(SectionHandle, 0xF001Fu, MmSectionObjectType, 0, &Object, 0LL);
    gxsSection = Object;
    ZwClose(SectionHandle);
  }
  else
  {
    SectionHandle = (HANDLE)40;
    v2 = ZwWin32CreateSectionRetainHandle(a1, a2, &ObjectAttributes, (LARGE_INTEGER *)&SectionHandle);
  }
  if ( v2 >= 0 )
  {
    ViewSize = 40LL;
    return MmMapViewInSessionSpace(gxsSection, &gpxsGlobals, &ViewSize);
  }
  return v2;
}
