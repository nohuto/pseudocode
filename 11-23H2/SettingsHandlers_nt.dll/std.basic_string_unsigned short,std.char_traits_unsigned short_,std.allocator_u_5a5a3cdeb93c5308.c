/*
 * XREFs of ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z
 * Callers:
 *     ?GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMETextSizeType@12@XZ
 *     ?SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ?find@?$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z
 */

__int64 __fastcall std::wstring::find_first_of(__int64 a1, __int16 a2)
{
  _WORD *v2; // r10
  __int64 v3; // rdx
  _WORD *v4; // rax
  __int64 v5; // r10
  __int16 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v2 = (_WORD *)a1;
  v3 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
  {
    v2 = *(_WORD **)a1;
  }
  v7 = 59;
  if ( v3 && (v4 = std::_WChar_traits<unsigned short>::find(v2, v3, &v7)) != 0LL )
  {
    return ((__int64)v4 - v5) >> 1;
  }
  else
  {
    return -1LL;
  }
}
