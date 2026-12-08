/*
 * XREFs of ?OpenMutexInSession@@YAPEAXKPEAGK@Z
 * Callers:
 *     ?OpenProcessMutexInSession@CPenProcess@@MEAAPEAXXZ
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_s
 *     WPP_SF_sd
 *     WPP_SF_sS
 *     WPP_SF_sSd
 */

HANDLE __fastcall OpenMutexInSession(unsigned int a1, unsigned __int16 *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rdi
  __int64 v5; // rdx
  NTSTATUS v6; // eax
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  HANDLE v8; // rbx
  NTSTATUS v9; // eax
  __int64 v10; // r8
  HANDLE result; // rax
  WCHAR *v12; // rax
  WCHAR v13; // cx
  WCHAR *v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-E0h]
  HANDLE MutantHandle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING v19; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES v21; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SourceString[264]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0xCu,
      (__int64)&WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
      "PENSERVICE_OpenMutexInSession");
    v4 = WPP_GLOBAL_Control;
  }
  MutantHandle = 0LL;
  FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  memset_0(SourceString, 0, 0x208uLL);
  v5 = 260LL;
  if ( a1 )
  {
    StringCchPrintfW(SourceString, 260LL, L"\\Sessions\\%d\\BaseNamedObjects", a1);
    v4 = WPP_GLOBAL_Control;
  }
  else
  {
    v12 = SourceString;
    do
    {
      if ( v5 == -2147483386 )
      {
        break;
      }
      v13 = *(WCHAR *)((char *)v12 + (char *)L"\\BaseNamedObjects" - (char *)SourceString);
      if ( !v13 )
      {
        break;
      }
      *v12++ = v13;
      --v5;
    }
    while ( v5 );
    v14 = v12 - 1;
    if ( v5 )
    {
      v14 = v12;
    }
    *v14 = 0;
  }
  if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sS(
      v4->Logger,
      0xAu,
      (__int64)&WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
      "PENSERVICE__OpenSessionDirectory",
      SourceString);
  }
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = NtOpenDirectoryObject(&FileHandle, 4u, &ObjectAttributes);
  if ( v6 >= 0 )
  {
    goto LABEL_8;
  }
  v8 = 0LL;
  FileHandle = 0LL;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    LODWORD(v15) = v6;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
      "PENSERVICE__OpenSessionDirectory",
      v15);
LABEL_8:
    v7 = WPP_GLOBAL_Control;
    v8 = FileHandle;
  }
  if ( v8 )
  {
    v19 = 0LL;
    RtlInitUnicodeString(&v19, a2);
    *(_QWORD *)&v21.Length = 48LL;
    v21.ObjectName = &v19;
    memset(&v21.Attributes, 0, 24);
    v21.RootDirectory = v8;
    v9 = NtOpenMutant(&MutantHandle, 0x100000u, &v21);
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
      {
        WPP_SF_sSd(WPP_GLOBAL_Control->Logger, 0xDu, v10, "PENSERVICE_OpenMutexInSession", a2, v9);
      }
      MutantHandle = 0LL;
    }
    NtClose(v8);
    v7 = WPP_GLOBAL_Control;
  }
  result = MutantHandle;
  if ( !MutantHandle )
  {
    if ( v7 == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      return result;
    }
    if ( (v7->Flags[0] & 4) != 0 )
    {
      WPP_SF_s(
        v7->Logger,
        0xEu,
        (__int64)&WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
        "PENSERVICE_OpenMutexInSession");
      result = MutantHandle;
      v7 = WPP_GLOBAL_Control;
    }
  }
  if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v7->Logger,
      0xFu,
      (__int64)&WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
      "PENSERVICE_OpenMutexInSession");
    return MutantHandle;
  }
  return result;
}
