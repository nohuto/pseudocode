/*
 * XREFs of xxxClientCopyImage
 * Callers:
 *     ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 *     xxxCreateClassSmIcon
 *     xxxCreateWindowSmIcon
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     HMValidateHandleNoRip
 */

__int64 __fastcall xxxClientCopyImage(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  int v5; // edi
  int v6; // ebx
  __int64 *v7; // rcx
  __int64 result; // rax
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+4Ch] [rbp-1Ch]
  int v12; // [rsp+50h] [rbp-18h]
  int v13; // [rsp+54h] [rbp-14h]
  unsigned __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  int v15; // [rsp+78h] [rbp+10h] BYREF

  v5 = a2;
  v14 = 0LL;
  v15 = 0;
  v9 = a1;
  v10 = a2;
  v11 = a3;
  v12 = a4;
  v13 = a5;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&a5, a2);
  EtwTraceBeginCallback(64LL);
  v6 = KeUserModeCallback(64LL, (__int64)&v9, 24LL, (__int64)&v14, (__int64)&v15);
  EtwTraceEndCallback(64LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&a5);
  if ( v6 < 0 || v15 != 24 )
  {
    return 0LL;
  }
  v7 = (__int64 *)v14;
  if ( v14 + 8 < v14 || v14 + 8 > MmUserProbeAddress )
  {
    v7 = (__int64 *)MmUserProbeAddress;
  }
  result = *v7;
  if ( *v7 )
  {
    if ( v5 )
    {
      return HMValidateHandleNoRip(result, 3);
    }
  }
  return result;
}
