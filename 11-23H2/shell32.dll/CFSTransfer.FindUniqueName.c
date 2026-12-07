/*
 * XREFs of ?FindUniqueName@CFSTransfer@@UEAAJPEBG00PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z
 */

__int64 __fastcall CFSTransfer::FindUniqueName(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        char *a3,
        unsigned __int16 *a4,
        unsigned __int16 **ppwsz)
{
  char *v6; // rdx

  *ppwsz = 0LL;
  v6 = (char *)*((_QWORD *)this + 22);
  if ( v6 )
  {
    return CFSTransfer::_FindUniqueName((CFSTransfer *)((char *)this - 24), v6, a2, a3, a4, ppwsz);
  }
  else
  {
    return 2147500037LL;
  }
}
