/*
 * XREFs of ?SHResolveCondition@@YAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DBF5C
 * Callers:
 *     ?SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z @ 0x1802DC010 (-SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?SHResolveConditionEx@@YAJPEAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@AEBU_GUID@@PEAPEAX@Z @ 0x180256608 (-SHResolveConditionEx@@YAJPEAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@AE.c)
 */

__int64 __fastcall SHResolveCondition(struct ICondition *a1, const struct _GUID *a2, void **a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  const struct _GUID *v7; // r9
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // r8
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-28h] BYREF

  GetLocalTime(&SystemTime);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &ShellTraceId_StructuredQuery_Resolve_Start,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v9 = SHResolveConditionEx(a1, 0, &SystemTime, v7, a3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v8,
      &ShellTraceId_StructuredQuery_Resolve_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return v9;
}
