/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 *     ?Release@CDummyUnknown@@W7EAAKXZ
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ
 *     BindCtx_RegisterFolderEnumMode
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CDummyUnknown::Release(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    operator delete(this);
    return 0LL;
  }
  return result;
}
