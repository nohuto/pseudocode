/*
 * XREFs of ?evaluate@_tip_LockWidgetCanvasDelayedInitializationTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_LockWidgetCanvasDelayedInitializationTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55116415@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55480066@@@details@wil@@QEAA_NXZ
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z
 */

void __fastcall _tip_LockWidgetCanvasDelayedInitializationTest::evaluate(
        _tip_LockWidgetCanvasDelayedInitializationTest *this,
        const char *a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v5; // r9
  const char *v6; // r10
  __int16 v7; // cx
  const char *v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  const char *v11; // rax
  __int64 v12; // rcx
  const char *v13; // r9
  __int16 v14; // ax
  const char *v15; // rax
  __int64 v16; // rdx
  const char *v17; // rax
  __int64 v18; // rax

  v3 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v3 + 56) & 0x200) == 0 )
  {
    if ( !*(_BYTE *)(v3 + 152) )
    {
      *(_QWORD *)(v3 + 160) = 0LL;
      *(_BYTE *)(v3 + 152) = 3;
      *(_WORD *)(v3 + 154) = 16385;
    }
    return;
  }
  if ( !*((_BYTE *)this + 22) )
  {
    v6 = tip::details::reason_string((tip::details *)"reason::WEP_not_installed", a2);
    if ( *(_BYTE *)(v5 + 152) )
    {
      return;
    }
    v7 = 1;
LABEL_7:
    *(_BYTE *)(v5 + 152) = 3;
    *(_WORD *)(v5 + 154) = v7;
    goto LABEL_8;
  }
  if ( !*((_BYTE *)this + 23) )
  {
    v6 = tip::details::reason_string((tip::details *)"reason::WPR_not_installed", a2);
    if ( *(_BYTE *)(v5 + 152) )
    {
      return;
    }
    *(_BYTE *)(v5 + 152) = 3;
    *(_WORD *)(v5 + 154) = 2;
LABEL_8:
    *(_QWORD *)(v5 + 160) = v6;
    return;
  }
  if ( *((_DWORD *)this + 7) != -1 && *((_DWORD *)this + 7) != 6 )
  {
    v6 = tip::details::reason_string((tip::details *)"reason::package_install_failed", a2);
    if ( *(_BYTE *)(v5 + 152) )
    {
      return;
    }
    v7 = 4;
    goto LABEL_7;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55116415>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_55116415>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3,
         (int *)v3) )
  {
    if ( *((_DWORD *)this + 9) != -1 && *((_DWORD *)this + 9) != 6 )
    {
      v11 = tip::details::reason_string((tip::details *)"reason::fallback_package_install_failed", v8);
      v12 = *((_QWORD *)this + 1);
      v13 = v11;
      if ( *(_BYTE *)(v12 + 152) )
      {
        return;
      }
      *(_BYTE *)(v12 + 152) = 3;
      v14 = 5;
      goto LABEL_21;
    }
  }
  else if ( *((_DWORD *)this + 8) != -1 && *((_DWORD *)this + 8) != 6 )
  {
    goto LABEL_24;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55480066>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_55480066>::GetImpl'::`2'::impl,
          (__int64)v8,
          v9,
          v10) )
  {
LABEL_33:
    v18 = *((_QWORD *)this + 1);
    if ( !*(_BYTE *)(v18 + 152) )
    {
      *(_QWORD *)(v18 + 160) = 0LL;
      *(_BYTE *)(v18 + 152) = 1;
      *(_WORD *)(v18 + 154) = 0x8000;
    }
    return;
  }
  if ( *((_DWORD *)this + 10) == -1 || *((_DWORD *)this + 10) == 6 )
  {
    if ( !*((_BYTE *)this + 24) && !*((_BYTE *)this + 25) )
    {
      v17 = tip::details::reason_string((tip::details *)"reason::SEA_not_installed", v8);
      v12 = *((_QWORD *)this + 1);
      v13 = v17;
      if ( *(_BYTE *)(v12 + 152) )
      {
        return;
      }
      v14 = 3;
      *(_BYTE *)(v12 + 152) = 3;
LABEL_21:
      *(_WORD *)(v12 + 154) = v14;
      *(_QWORD *)(v12 + 160) = v13;
      return;
    }
    goto LABEL_33;
  }
LABEL_24:
  v15 = tip::details::reason_string((tip::details *)"reason::package_install_failed", v8);
  v16 = *((_QWORD *)this + 1);
  if ( !*(_BYTE *)(v16 + 152) )
  {
    *(_BYTE *)(v16 + 152) = 3;
    *(_WORD *)(v16 + 154) = 4;
    *(_QWORD *)(v16 + 160) = v15;
  }
}
