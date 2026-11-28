/*
 * XREFs of ?Reset@CBitBucketEnum@@UEAAJXZ @ 0x18038D6F0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 */

__int64 __fastcall CBitBucketEnum::Reset(CBitBucketEnum *this)
{
  struct _DPA *v2; // rcx

  v2 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMID_CHILD>, 0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_DWORD *)this + 8) = 0;
  return 0LL;
}
