/*
 * XREFs of TcpValidateGlobalExParameters @ 0x1C0131F04
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00B54D0 (TcpInitializeNsiObject.c)
 *     TcpSetAllGlobalExParameters @ 0x1C0131350 (TcpSetAllGlobalExParameters.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpValidateGlobalExParameters(__int64 a1)
{
  return ((unsigned __int16)(*(_WORD *)a1 - 300) <= 0xA8Cu || *(_WORD *)a1 == 0xFFFF)
      && (unsigned __int8)(*(_BYTE *)(a1 + 4) - 2) > 0xFCu
      && ((unsigned __int8)(*(_BYTE *)(a1 + 10) - 2) <= 6u || *(_BYTE *)(a1 + 10) == 0xFF)
      && (unsigned __int8)(*(_BYTE *)(a1 + 11) - 2) > 0xFCu
      && (unsigned __int8)(*(_BYTE *)(a1 + 12) - 2) > 0xFCu
      && (unsigned __int8)(*(_BYTE *)(a1 + 13) - 2) > 0xFCu
      && (unsigned __int8)(*(_BYTE *)(a1 + 14) - 2) > 0xFCu;
}
