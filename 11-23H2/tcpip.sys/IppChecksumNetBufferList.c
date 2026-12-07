/*
 * XREFs of IppChecksumNetBufferList
 * Callers:
 *     IppRebuildUpperLayerProtocolChecksum
 * Callees:
 *     IppChecksumDatagram
 *     IppFillChecksumAtOffset
 */

char *__fastcall IppChecksumNetBufferList(__int64 a1, int a2, unsigned __int16 a3, __int64 a4, char a5)
{
  char *result; // rax
  __int64 i; // rdi
  __int64 v11; // rcx
  __int16 v12; // ax

  result = *(char **)(a4 + 8);
  for ( i = *((_QWORD *)result + 1); i; i = *(_QWORD *)i )
  {
    v11 = 0LL;
    if ( !a5 )
    {
      v11 = i;
    }
    v12 = IppChecksumDatagram(
            v11,
            *(_DWORD *)(i + 24),
            **(_QWORD **)(*(_QWORD *)(a4 + 216) + 16LL),
            a4 + 224,
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
            *(_DWORD *)(a4 + 32),
            a2);
    result = IppFillChecksumAtOffset(v12, a3, i);
  }
  return result;
}
