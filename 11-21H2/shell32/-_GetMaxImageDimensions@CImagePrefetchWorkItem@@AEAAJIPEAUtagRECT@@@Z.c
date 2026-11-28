/*
 * XREFs of ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z @ 0x18035A730
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x180358B10 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x180303D84 (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImagePrefetchWorkItem::_GetMaxImageDimensions(
        CImagePrefetchWorkItem *this,
        unsigned int a2,
        struct tagRECT *a3)
{
  int *v6; // rax
  int v7; // r14d
  int AggregateChildImageList; // ebx
  int v9; // edi
  unsigned int *ItemPtr; // rax
  unsigned int *v11; // rsi
  __int64 v12; // rcx
  LONG right; // ecx
  LONG bottom; // edx
  LONG v16; // [rsp+30h] [rbp-20h] BYREF
  LONG v17; // [rsp+34h] [rbp-1Ch] BYREF
  void *v18; // [rsp+38h] [rbp-18h] BYREF
  _DWORD v19[2]; // [rsp+40h] [rbp-10h] BYREF

  SetRectEmpty(a3);
  v6 = (int *)*((_QWORD *)this + 9);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  AggregateChildImageList = 0;
  v9 = 0;
  do
  {
    if ( v9 >= v7 )
      break;
    v16 = 0;
    v17 = 0;
    ItemPtr = (unsigned int *)DSA_GetItemPtr(*((HDSA *)this + 9), v9);
    v11 = ItemPtr;
    v12 = *((_QWORD *)ItemPtr + 6);
    if ( v12 )
    {
      AggregateChildImageList = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v12 + 32LL))(v12, v19);
      right = v19[0];
      bottom = v19[1];
    }
    else
    {
      v18 = 0LL;
      AggregateChildImageList = GetAggregateChildImageList(
                                  *((struct IGangImageList **)this + 11),
                                  a2,
                                  ItemPtr[8] == 1,
                                  &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                                  &v18);
      if ( AggregateChildImageList >= 0 )
      {
        AggregateChildImageList = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, LONG *, LONG *))(*(_QWORD *)v18 + 264LL))(
                                    v18,
                                    *v11,
                                    0LL,
                                    &v16,
                                    &v17);
        if ( AggregateChildImageList < 0 )
          AggregateChildImageList = (*(__int64 (__fastcall **)(void *, LONG *, LONG *))(*(_QWORD *)v18 + 128LL))(
                                      v18,
                                      &v16,
                                      &v17);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
      right = v16;
      bottom = v17;
    }
    if ( AggregateChildImageList >= 0 )
    {
      if ( a3->right > right )
        right = a3->right;
      a3->right = right;
      if ( a3->bottom > bottom )
        bottom = a3->bottom;
      a3->bottom = bottom;
    }
    ++v9;
  }
  while ( AggregateChildImageList >= 0 );
  return (unsigned int)AggregateChildImageList;
}
