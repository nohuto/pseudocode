/*
 * XREFs of PcipCtrlQueryDeviceResources @ 0x1C001BD50
 * Callers:
 *     PciCtrlQueryDeviceResources @ 0x1C001B80C (PciCtrlQueryDeviceResources.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PcipCtrlQueryDeviceResources(ULONGLONG a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  bool v3; // cf
  ULONGLONG v5; // rbp
  unsigned int v6; // edi
  unsigned int v7; // esi
  __int64 result; // rax
  ULONGLONG v9; // rdx
  ULONGLONG Start; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = *(_BYTE *)(a1 + 48) != 0;
  Start = 0LL;
  v5 = a1;
  v6 = 0;
  v7 = v3 ? 2 : 6;
  do
  {
    LOBYTE(a1) = *(_BYTE *)(v5 + 224);
    result = (unsigned int)(a1 - 1);
    if ( (((_BYTE)a1 - 1) & 0xF9) == 0 && (_BYTE)a1 != 5 )
    {
      v9 = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)(v5 + 4 * (v6 + 4 * (v6 + 14LL))), &Start);
      a1 = Start;
      if ( *(_BYTE *)(v5 + 224) == 1 )
      {
        a1 = Start | 1;
        Start |= 1uLL;
      }
      result = v2++;
      *(_QWORD *)&a2[2 * result + 2] = a1;
      *(_QWORD *)&a2[2 * result + 14] = v9;
    }
    ++v6;
  }
  while ( v6 < v7 );
  *a2 = v2;
  return result;
}
