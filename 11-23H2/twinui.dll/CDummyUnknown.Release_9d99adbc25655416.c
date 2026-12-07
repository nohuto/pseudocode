/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 *     ?Release@CDummyUnknown@@W7EAAKXZ
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::Release(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    operator delete((__int64)this);
    return 0LL;
  }
  return result;
}
