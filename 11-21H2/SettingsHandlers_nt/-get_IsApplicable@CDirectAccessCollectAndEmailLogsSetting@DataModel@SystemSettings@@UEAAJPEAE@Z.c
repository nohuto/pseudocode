/*
 * XREFs of ?get_IsApplicable@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A06E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPEAG@Z @ 0x1800A295C (-_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::get_IsApplicable(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this,
        bool *a2)
{
  int v3; // eax
  _WORD *v4; // rax
  void *v5; // rcx

  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 30) + 24LL))((char *)this + 240);
  v3 = dword_180334110;
  if ( !dword_180334110 )
  {
    v4 = pv;
    v5 = pv;
    if ( pv )
    {
      CoTaskMemFree(pv);
      v4 = 0LL;
      v5 = 0LL;
      pv = 0LL;
    }
    xmmword_180334120 = 0LL;
    if ( byte_1803340B8 )
    {
      if ( v5 )
      {
        CoTaskMemFree(v5);
        pv = 0LL;
      }
      xmmword_180334120 = (__int128)_mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      if ( (int)SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue(
                  &SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                  2LL,
                  &pv) < 0 )
        goto LABEL_12;
      v4 = pv;
    }
    if ( v4 && *v4 )
    {
      dword_180334110 = 2;
      v3 = 2;
      goto LABEL_13;
    }
LABEL_12:
    v3 = 1;
    dword_180334110 = 1;
  }
LABEL_13:
  *a2 = v3 == 2;
  return 0LL;
}
