/*
 * XREFs of ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2658302264@@@details@wil@@QEAA_NXZ
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     UHHeapFree
 *     WPP_SF_D
 *     WPP_SF_SD
 */

__int64 __fastcall ValidateScreenSaver(struct _WLSM_GLOBAL_CONTEXT *a1, struct SCREEN_SAVER_DATA *a2)
{
  struct _WLSM_GLOBAL_CONTEXT *v3; // r13
  const char *v4; // rdi
  unsigned int v5; // ebx
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rsi
  char *v8; // rax
  bool v9; // al
  CUser *v10; // rcx
  int v11; // eax
  LPWSTR lpBuffer; // [rsp+20h] [rbp-58h]
  LPWSTR FilePart; // [rsp+38h] [rbp-40h] BYREF
  WCHAR Buffer; // [rsp+90h] [rbp+18h] BYREF
  char *v16; // [rsp+98h] [rbp+20h] BYREF

  v3 = a1;
  v4 = 0LL;
  v16 = 0LL;
  FilePart = 0LL;
  v5 = *((_DWORD *)a2 + 1);
  if ( v5 )
  {
    v6 = -1LL;
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( *(_WORD *)(*((_QWORD *)a2 + 1) + 2 * v7) );
    v8 = (char *)WLAlloc(2 * (v7 + 1));
    v4 = v8;
    v16 = v8;
    if ( !v8 )
    {
      goto LABEL_5;
    }
    StringCchCopyW((unsigned __int16 *)v8, v7 + 1, *((size_t **)a2 + 1));
    v9 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_2658302264>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2658302264>::GetImpl'::`2'::impl) != 0;
    do
    {
      ++v6;
    }
    while ( Parameters[v6] );
    if ( v9 && (v7 < v6 || _wcsicmp((const wchar_t *)&v4[2 * (v7 - v6)], Parameters)) )
    {
LABEL_5:
      v5 = 0;
      goto LABEL_23;
    }
    *(_WORD *)&v4[2 * v7 + -2 * v6] = 0;
    v10 = (CUser *)*((_QWORD *)v3 + 4);
    if ( v10 )
    {
      v11 = CUser::ImpersonateUser(v10, 0);
      if ( v11 )
      {
        a1 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_b54af73827413bfc417ef0a421968461_Traceguids,
            v11);
        }
        goto LABEL_5;
      }
    }
    if ( !SearchPathW(0LL, (LPCWSTR)v4, 0LL, 2u, &Buffer, &FilePart) )
    {
      v5 = 0;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LODWORD(lpBuffer) = GetLastError();
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_b54af73827413bfc417ef0a421968461_Traceguids,
          v4,
          lpBuffer);
      }
    }
  }
LABEL_23:
  if ( *((_QWORD *)v3 + 4) )
  {
    CUser::StopImpersonating(a1);
  }
  if ( v4 )
  {
    UHHeapFree((void **)&v16);
  }
  return v5;
}
