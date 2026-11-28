/*
 * XREFs of TcpInitializeIsnProcessorHashData @ 0x1C00CF330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpInitializeIsnProcessorHashData(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)a1 = 1732584193;
  result = 0LL;
  *(_DWORD *)(a1 + 4) = -271733879;
  *(_DWORD *)(a1 + 8) = -1732584194;
  *(_DWORD *)(a1 + 12) = 271733878;
  *(_OWORD *)(a1 + 16) = Md5Buffer;
  *(_OWORD *)(a1 + 32) = xmmword_1C0221C10;
  *(_OWORD *)(a1 + 48) = xmmword_1C0221C20;
  *(_OWORD *)(a1 + 64) = xmmword_1C0221C30;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 72) = 448;
  return result;
}
