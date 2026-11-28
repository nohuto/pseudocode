/*
 * XREFs of ?IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ @ 0x18016AC84
 * Callers:
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x18016AE44 (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18006AE34 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18007719C (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18016E368 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

bool __fastcall Tsf3OverrideUtil::IsRunningAsSystem(Tsf3OverrideUtil *this)
{
  bool v1; // di
  void *v2; // rdx
  HLOCAL v3; // rbx
  unsigned int v4; // r8d
  const char *v5; // r9
  const char *v6; // r9
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BOOL IsMember; // [rsp+30h] [rbp+8h] BYREF
  DWORD cbSid; // [rsp+38h] [rbp+10h] BYREF
  void *v12; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  v3 = LocalAlloc(0, 0x44uLL);
  v12 = v3;
  if ( v3 )
  {
    cbSid = 68;
    if ( CreateWellKnownSid(WinLocalSystemSid, 0LL, v3, &cbSid) )
    {
      IsMember = 0;
      if ( CheckTokenMembership(0LL, v3, &IsMember) )
      {
        v1 = IsMember;
        goto LABEL_9;
      }
      v7 = 127LL;
    }
    else
    {
      v7 = 124LL;
    }
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\internal\\shell\\inc\\Tsf3OverrideUtil.h",
      v6);
  }
  else
  {
    wil::details::in1diag3::_Log_NullAlloc(retaddr, v2, v4, v5);
  }
LABEL_9:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v12);
  return v1;
}
