/*
 * XREFs of CACLMRU_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CACLMRU_CreateInstance(const unsigned __int16 *a1, struct IUnknown *a2, void **a3)
{
  return CACLMRU_CreateInstance(a1, a2, (const struct _GUID *)a2, a3);
}
