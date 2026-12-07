/*
 * XREFs of ?AddRef@CDummyUnknown@@UEAAKXZ
 * Callers:
 *     ?AddRef@CDummyUnknown@@W7EAAKXZ
 *     ?AddRef@CDummyUnknown@@WBA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::AddRef(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) + 1);
  *((_DWORD *)this + 6) = result;
  return result;
}
