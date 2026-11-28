/*
 * XREFs of ?_IsAppFitForMitigating@CKeyboardOcclusionMitigation@@AEAA_NPEBG@Z @ 0x18029D9D0
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18009C78C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CKeyboardOcclusionMitigation::_IsAppFitForMitigating(
        CKeyboardOcclusionMitigation *this,
        const unsigned __int16 *a2)
{
  const wchar_t **v2; // rdi
  unsigned int v5; // ebx
  size_t v6; // r8
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v8[0] = L"FoxitReader.exe";
  v2 = (const wchar_t **)v8;
  v8[1] = L"FoxitPhantomPDF.exe";
  v5 = 0;
  while ( _wcsicmp(*v2, a2) )
  {
    ++v5;
    ++v2;
    if ( v5 >= 2 )
    {
      if ( *((_DWORD *)this + 64) != 1 )
        return 1;
      v6 = -1LL;
      do
        ++v6;
      while ( aNaverLinewin8[v6] );
      return _wcsnicmp(L"NAVER.LINEwin8", a2, v6) != 0;
    }
  }
  return 0;
}
