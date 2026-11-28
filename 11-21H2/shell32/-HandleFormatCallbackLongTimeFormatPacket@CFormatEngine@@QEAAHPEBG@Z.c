/*
 * XREFs of ?HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z @ 0x180266B98
 * Callers:
 *     ?FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x180265F80 (-FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1804A6168 (-FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CFormatEngine::HandleFormatCallbackLongTimeFormatPacket(HWND *this, const unsigned __int16 *a2)
{
  int v3; // eax

  v3 = ShellMessageBoxW(g_hinst, this[13], (LPCWSTR)0x701F, 0LL, 0x44u);
  if ( v3 == 7 )
  {
    *((_DWORD *)this + 30) = 1;
    *((_DWORD *)this + 29) = 1;
    return 0LL;
  }
  return v3 == 6;
}
