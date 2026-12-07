/*
 * XREFs of ?_PrefetchIcon@CImagePrefetchWorkItem@@AEAAJPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z
 * Callers:
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     MapIDListToIconILIndex
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImagePrefetchWorkItem::_PrefetchIcon(
        struct IGangImageList **this,
        struct ITEM_IMAGE_RESULT *a2,
        IShellFolder *a3,
        unsigned int a4)
{
  const ITEMIDLIST *v8; // rax
  int AggregateChildImageList; // ebx
  int v10; // esi
  int v12; // [rsp+30h] [rbp-48h] BYREF
  void *v13; // [rsp+38h] [rbp-40h] BYREF

  v12 = -1;
  if ( *((_BYTE *)a2 + 36) )
  {
    v8 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 1) + 24LL))(*((_QWORD *)a2 + 1));
    AggregateChildImageList = MapIDListToIconILIndex(a3, v8, 0x200u, &v12);
    if ( AggregateChildImageList < 0 )
    {
      return (unsigned int)AggregateChildImageList;
    }
    v10 = v12;
    *((_DWORD *)a2 + 10) = v12;
    *((_BYTE *)a2 + 36) = 0;
  }
  else
  {
    v10 = *((_DWORD *)a2 + 10);
  }
  v13 = 0LL;
  AggregateChildImageList = GetAggregateChildImageList(
                              this[11],
                              a4,
                              0,
                              &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                              &v13);
  if ( AggregateChildImageList >= 0 )
  {
    AggregateChildImageList = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v13 + 144LL))(v13, &v12);
    if ( AggregateChildImageList >= 0 )
    {
      if ( v12 > v10
        || (AggregateChildImageList = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v13 + 152LL))(
                                        v13,
                                        (unsigned int)(v10 + 1)),
            AggregateChildImageList >= 0) )
      {
        AggregateChildImageList = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v13 + 296LL))(
                                    v13,
                                    (unsigned int)v10,
                                    0LL);
        if ( AggregateChildImageList >= 0 )
        {
          *((_DWORD *)a2 + 8) = 0;
        }
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
  return (unsigned int)AggregateChildImageList;
}
