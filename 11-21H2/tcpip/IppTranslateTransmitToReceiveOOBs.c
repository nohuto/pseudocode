/*
 * XREFs of IppTranslateTransmitToReceiveOOBs @ 0x1C003E9B8
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C003E8A8 (IppCreateLoopbackSplitList.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C003F210 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppTranslateTransmitToReceiveOOBs(__int64 a1)
{
  __int64 result; // rax
  int v2; // edx
  int v3; // edx
  __int64 v4; // [rsp+8h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 144);
  result = *(_QWORD *)(a1 + 320);
  if ( (v4 & 4) != 0 )
  {
    v2 = v4 & 0xFFFFFEF0 | 0x108;
LABEL_3:
    LODWORD(v4) = v2;
    *(_QWORD *)(a1 + 144) = v4;
    goto LABEL_4;
  }
  if ( (v4 & 8) != 0 )
  {
    v2 = v4 & 0xFFFFFEE4 | 0x110;
    goto LABEL_3;
  }
LABEL_4:
  if ( result )
  {
    v3 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 24LL);
    *(_QWORD *)(a1 + 320) = 0LL;
    *(_WORD *)(a1 + 282) = result;
    result = ((unsigned __int16)result - (((unsigned int)result >> 20) & 0x3FF) + v3 - 9) / (unsigned __int16)result;
    *(_WORD *)(a1 + 280) = result;
  }
  return result;
}
