/*
 * XREFs of GetPreferenceFromRegistry
 * Callers:
 *     ?IsPreloadEnabled@InputAppPreloader@KeyboardHosting@@AEAA_NXZ
 * Callees:
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 */

__int64 __fastcall GetPreferenceFromRegistry(HKEY a1)
{
  LSTATUS ValueW; // eax
  unsigned __int64 v2; // r9
  unsigned __int8 v3; // bl
  bool v5; // zf
  __int64 v6; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF
  DWORD v9; // [rsp+60h] [rbp+18h] BYREF
  DWORD v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0;
  v10 = 4;
  ValueW = RegGetValueW(a1, L"Software\\Microsoft\\Input", L"IsInputAppPreloadEnabled", 0x10000012u, &v9, &v8, &v10);
  v2 = (unsigned int)ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      LOWORD(v2) = 13;
    }
    else if ( ValueW <= 0 )
    {
LABEL_5:
      v3 = v8;
      goto LABEL_6;
    }
LABEL_4:
    v2 = (unsigned __int16)v2 | 0x80070000;
    goto LABEL_5;
  }
  LOWORD(v2) = 13;
  if ( v9 == 4 )
  {
    if ( v8 > 1 )
    {
      goto LABEL_4;
    }
    v2 = 0LL;
    v5 = v8 == 1;
  }
  else
  {
    if ( v10 != 4 || (unsigned __int16)(v8 - 48) > 1u )
    {
      goto LABEL_4;
    }
    v2 = 0LL;
    v5 = (_WORD)v8 == 49;
  }
  v3 = v5;
LABEL_6:
  LODWORD(v6) = -2147024894;
  if ( (int)wil::details::in1diag3::Log_IfFailedWithExpected(
              retaddr,
              99LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapppreloader.cpp",
              (const char *)v2,
              1u,
              v6) >= 0 )
  {
    return (unsigned int)v3 + 1;
  }
  else
  {
    return 0LL;
  }
}
