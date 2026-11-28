/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18004C250
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180025AEC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025AEC.c)
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800CCAA0 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 *     ?SaveToRegistry@ThemeMRU@@AEAAXXZ @ 0x180160F54 (-SaveToRegistry@ThemeMRU@@AEAAXXZ.c)
 *     ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D3380 (-GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRI.c)
 *     ?GetExtensionKey@@YAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180228620 (-GetExtensionKey@@YAJPEBG0AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_7030d12a21dba11210293044e97fe9c7_@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_7030d12a21dba11210293044e97fe9c7_@@PEBG_K@Z @ 0x1800289EC (--$_Reallocate_grow_by@V_lambda_7030d12a21dba11210293044e97fe9c7_@@PEBG_K@-$basic_string@GU-$cha.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

const void **__fastcall std::wstring::append(const void **Src, _QWORD *a2, __int64 a3)
{
  unsigned __int64 v4; // rcx
  const void *v5; // r9
  bool v6; // cf
  __int64 v7; // rsi
  _QWORD *v8; // rdi

  v4 = a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v5 = Src[2];
  if ( v4 > (_BYTE *)Src[3] - (_BYTE *)v5 )
    return std::wstring::_Reallocate_grow_by<_lambda_7030d12a21dba11210293044e97fe9c7_,unsigned short const *,unsigned __int64>(
             Src,
             v4,
             a3,
             a2,
             v4);
  v6 = (unsigned __int64)Src[3] < 8;
  v7 = (__int64)v5 + v4;
  Src[2] = (char *)v5 + v4;
  v8 = Src;
  if ( !v6 )
    v8 = *Src;
  memmove_0((char *)v8 + 2 * (_QWORD)v5, a2, 2 * v4);
  *((_WORD *)v8 + v7) = 0;
  return Src;
}
