/*
 * XREFs of ?s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV?$CDSA@UITEM_IMAGE_RESULT@@@@PEBV?$CDSA@UITEM_ENTRY@@@@PEAVCThumbnailLookupTable@@@Z @ 0x18035B880
 * Callers:
 *     ?Initialize@CImagePrefetchWorkItem@@AEAAJAEBUIMAGE_PREFETCH_PARAMS@@@Z @ 0x180359980 (-Initialize@CImagePrefetchWorkItem@@AEAAJAEBUIMAGE_PREFETCH_PARAMS@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetSystemIcon@CThumbnailLookupTable@@QEAAJHPEAH@Z @ 0x18030429C (-GetSystemIcon@CThumbnailLookupTable@@QEAAJHPEAH@Z.c)
 */

__int64 __fastcall ITEM_IMAGE_RESULT::s_CloneFromItemEntryDSA(HDSA *a1, HDSA *a2, CThumbnailLookupTable *a3)
{
  HDSA v3; // rax
  int SystemIcon; // ebx
  int v8; // esi
  HDSA v9; // rax
  int v10; // edi
  __m128i *ItemPtr; // rax
  __int64 v12; // rcx
  __m128i v13; // xmm0
  int v14; // ebx
  int v15; // ebx
  __m128i pitem; // [rsp+20h] [rbp-50h] BYREF
  __m128i v18; // [rsp+30h] [rbp-40h]
  int v19; // [rsp+40h] [rbp-30h]
  bool v20; // [rsp+44h] [rbp-2Ch]
  int v21; // [rsp+48h] [rbp-28h] BYREF
  __int128 v22; // [rsp+50h] [rbp-20h]

  v3 = *a2;
  SystemIcon = 0;
  if ( *a2 )
  {
    v8 = *(_DWORD *)v3;
    if ( *(int *)v3 > 0 )
    {
      v9 = DSA_Create(64, v8);
      *a1 = v9;
      if ( v9 )
      {
        v10 = 0;
        do
        {
          ItemPtr = (__m128i *)DSA_GetItemPtr(*a2, v10);
          v12 = *((_QWORD *)a3 + 9);
          pitem = *ItemPtr;
          v13 = ItemPtr[1];
          v19 = 0;
          v21 = -1;
          v18 = v13;
          v22 = 0LL;
          v20 = 1;
          v14 = _mm_cvtsi128_si32(pitem);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
          v15 = *((_DWORD *)DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)a3 + 2) + 16LL), v14) + 1);
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a3 + 9) + 32LL))(*((_QWORD *)a3 + 9));
          v20 = (v15 & 4) != 0;
          SystemIcon = CThumbnailLookupTable::GetSystemIcon(a3, pitem.m128i_i32[0], &v21);
          if ( SystemIcon >= 0 )
          {
            SystemIcon = DSA_InsertItem(*a1, 0x7FFFFFFF, &pitem);
            if ( SystemIcon >= 0 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)pitem.m128i_i64[1] + 8LL))(pitem.m128i_i64[1]);
              if ( v18.m128i_i64[0] )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18.m128i_i64[0] + 8LL))(v18.m128i_i64[0]);
            }
          }
          ++v10;
        }
        while ( v10 < v8 );
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)SystemIcon;
}
