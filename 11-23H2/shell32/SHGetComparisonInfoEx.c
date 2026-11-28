/*
 * XREFs of SHGetComparisonInfoEx @ 0x1803BBCD0
 * Callers:
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x1803B1DC4 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180654410 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 *     ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180655574 (-_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetComparisonInfoEx(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        _DWORD *a3,
        PROPVARIANT *a4,
        LPVOID *a5,
        LPVOID *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  _QWORD *v9; // r15
  __int64 v11; // rbp
  int v12; // ebx
  int v13; // ebp
  int v14; // r15d
  int v15; // eax
  int v17; // [rsp+30h] [rbp-78h]
  int v18; // [rsp+34h] [rbp-74h]
  __int64 v21; // [rsp+50h] [rbp-58h] BYREF

  v9 = a7;
  v11 = a2;
  v12 = (**a1)(a1, &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7, &v21);
  if ( v12 < 0 )
    goto LABEL_35;
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, PROPVARIANT *))(*(_QWORD *)v21 + 128LL))(
          v21,
          v11,
          a3,
          a4);
  if ( a5 )
    v13 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v21 + 88LL))(v21, a5);
  else
    v13 = 0;
  if ( a6 )
    v14 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v21 + 120LL))(v21, a6);
  else
    v14 = 0;
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *, _QWORD *))(*(_QWORD *)v21 + 104LL))(v21, a7, a8, a9);
  v18 = v15;
  if ( v17 < 0 || v13 < 0 || v14 < 0 || v15 < 0 )
  {
    if ( a4 )
      PropVariantClear(a4);
    if ( a5 )
      CoTaskMemFree(*a5);
    if ( a6 )
      CoTaskMemFree(*a6);
    if ( a7 && *a7 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a7 + 16LL))(*a7);
    if ( a8 && *a8 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a8 + 16LL))(*a8);
    if ( a9 && *a9 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a9 + 16LL))(*a9);
    if ( v17 >= 0 )
    {
      if ( v13 >= 0 )
      {
        v12 = v18;
        if ( v14 < 0 )
          v12 = v14;
      }
      else
      {
        v12 = v13;
      }
    }
    else
    {
      v12 = v17;
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( v12 < 0 )
  {
    v9 = a7;
    v11 = a2;
LABEL_35:
    if ( v11 )
    {
      *(_OWORD *)v11 = 0LL;
      *(_DWORD *)(v11 + 16) = 0;
    }
    if ( a3 )
      *a3 = 0;
    if ( a4 )
    {
      *(_OWORD *)&a4->vt = 0LL;
      a4->bstrblobVal.pData = 0LL;
    }
    if ( a5 )
      *a5 = 0LL;
    if ( a6 )
      *a6 = 0LL;
    if ( v9 )
      *v9 = 0LL;
    if ( a8 )
      *a8 = 0LL;
    if ( a9 )
      *a9 = 0LL;
  }
  return (unsigned int)v12;
}
