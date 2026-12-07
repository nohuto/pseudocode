/*
 * XREFs of ?VidMmTrimOfferCommitment@@YAXPEAVVIDMM_GLOBAL@@PEAVDXGPROCESS@@PEAUDXGDECOMMITITERATOR@@T_D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS@@_KPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?VidMmTrimOfferCommitment@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAUDXGDECOMMITITERATOR@@T_D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS@@_KPEA_K@Z
 */

void __fastcall VidMmTrimOfferCommitment(
        struct VIDMM_GLOBAL *a1,
        struct DXGPROCESS *a2,
        struct DXGDECOMMITITERATOR *a3,
        union _D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS a4,
        unsigned __int64 a5,
        unsigned __int64 *a6)
{
  __int64 v6; // rax
  _KPROCESS **v7; // rdx

  v6 = *((_QWORD *)a2 + 8);
  v7 = 0LL;
  if ( v6 )
  {
    v7 = *(_KPROCESS ***)(v6 + 8);
  }
  VIDMM_GLOBAL::VidMmTrimOfferCommitment(a1, v7, a3, a4, a5, a6);
}
