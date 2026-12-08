/*
 * XREFs of ?CopyFrontToBackBuffer@CLegacyStereoSwapChain@@UEAAJXZ
 * Callers:
 *     ?CopyFrontToBackBuffer@CLegacyStereoSwapChain@@$4PPPPPPPM@BLI@EAAJXZ
 * Callees:
 *     ?BeginIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     ?CopyFrontToBackBuffer@CLegacySwapChain@@UEAAJXZ
 *     ?CopySubresourceRegion@CD3DDevice@@QEAAXPEAUID3D11Resource@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@0IIII@Z
 *     ?StepIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 */

__int64 __fastcall CLegacyStereoSwapChain::CopyFrontToBackBuffer(CLegacyStereoSwapChain *this, __int64 a2, __int64 a3)
{
  FastRegion::Internal::CRgnData *v4; // rcx
  ULONG v5; // r8d
  __int64 v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rcx
  FastRegion::Internal::CRgnData *v10; // rcx
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+50h] [rbp-48h] BYREF
  char v13[8]; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+68h] [rbp-30h]
  _DWORD *v15; // [rsp+70h] [rbp-28h]
  __int64 v16; // [rsp+78h] [rbp-20h]
  int v17; // [rsp+80h] [rbp-18h]

  v4 = *(FastRegion::Internal::CRgnData **)(*(_QWORD *)(*((_QWORD *)this + 31) + 8LL * *((unsigned int *)this + 68))
                                          + 16LL);
  if ( *(_DWORD *)v4 )
  {
    FastRegion::Internal::CRgnData::BeginIterator(v4, (struct FastRegion::CRegion::Iterator *)v13);
    while ( (unsigned __int64)v15 < v14 )
    {
      v5 = v15[2];
      v6 = 2 * v17;
      HIDWORD(v12.Ptr) = *v15;
      v12.Reserved = v5;
      v7 = *(_DWORD *)(v16 + 4 * v6);
      v8 = *((_QWORD *)this + 29);
      v12.Size = *(_DWORD *)(v16 + 4 * v6 + 4);
      v9 = *((_QWORD *)this + 10);
      LODWORD(v12.Ptr) = v7;
      CD3DDevice::CopySubresourceRegion(v9, *((_QWORD *)this + 30), 1, &v12, v8, 1u, v7, SHIDWORD(v12.Ptr), 0);
      FastRegion::Internal::CRgnData::StepIterator(v10, (struct FastRegion::CRegion::Iterator *)v13);
    }
  }
  return CLegacySwapChain::CopyFrontToBackBuffer(this, a2, a3);
}
