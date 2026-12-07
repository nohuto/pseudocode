/*
 * XREFs of ?clear_region@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ??1CTreeData@@UEAA@XZ
 *     ?clear@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?Clear@CTreeData@@MEAAXXZ
 *     ?ClearContentTreeDataCaches@CVisual@@IEAAXXZ
 *     ?erase@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@UContentEntry@CDrawListCacheSet@@@2@V?$basic_iterator@$$CBUContentEntry@CDrawListCacheSet@@@2@@Z
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAUContentEntry@CDrawListCacheSet@@@std@@V?$checked_array_iterator@PEAUContentEntry@CDrawListCacheSet@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUContentEntry@CDrawListCacheSet@@@stdext@@V?$move_iterator@PEAUContentEntry@CDrawListCacheSet@@@0@0V12@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 */

__int64 __fastcall detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // rsi
  __int64 v5; // rcx
  __int64 v6; // r10
  unsigned __int64 v7; // rdx
  unsigned __int64 v9; // r9
  __int64 result; // rax
  __int64 v11; // rdi
  _QWORD *i; // rbx
  volatile signed __int32 *v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v15[32]; // [rsp+40h] [rbp-28h] BYREF

  v5 = *a1;
  v6 = a2;
  v7 = a3 + a2;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - v5) >> 3);
  if ( v7 > v9 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    goto LABEL_16;
  }
  result = (a1[1] - v5) >> 3;
  v3 = (_QWORD *)(v5 + 8 * result);
  if ( v7 != v9 )
  {
    if ( !v6 )
    {
LABEL_13:
      result = std::move<std::move_iterator<CDrawListCacheSet::ContentEntry *>,stdext::checked_array_iterator<CDrawListCacheSet::ContentEntry *>>(
                 (__int64)v15,
                 v5 + 24 * v7,
                 v3,
                 &v14,
                 v5,
                 v9,
                 v6);
      goto LABEL_3;
    }
    if ( !v5 )
    {
LABEL_14:
      _invalid_parameter_noinfo_noreturn();
    }
    if ( v6 >= 0 )
    {
      if ( v9 >= v6 )
      {
        goto LABEL_13;
      }
      goto LABEL_14;
    }
LABEL_16:
    if ( !v6 )
    {
      goto LABEL_13;
    }
    goto LABEL_14;
  }
LABEL_3:
  v11 = 24 * a3;
  for ( i = &v3[-3 * a3]; i != v3; i += 3 )
  {
    v13 = (volatile signed __int32 *)i[2];
    if ( v13 )
    {
      result = CMILRefCountBaseT<IMILRefCount>::InternalRelease(v13);
    }
  }
  a1[1] -= v11;
  return result;
}
