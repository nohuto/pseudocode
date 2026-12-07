/*
 * XREFs of ?IsScreenReaderProcess@CProcess@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?TsSessionIdIsAScreenReaderProcess@@YA_NKKPEAM@Z
 */

bool __fastcall CProcess::IsScreenReaderProcess(CProcess *this)
{
  return TsSessionIdIsAScreenReaderProcess(*((_DWORD *)this + 41), *((_DWORD *)this + 40), 0LL);
}
