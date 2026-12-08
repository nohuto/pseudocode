/*
 * XREFs of IppReceiveUdpEspInternal
 * Callers:
 *     IppReceiveUdpEspList
 *     IPsecReceiveSecureNbl
 *     IPsecSkipUdpHeaderForUdpEspNbl
 * Callees:
 *     __security_check_cookie
 *     IppDecomposeUdpPacket
 *     NetioAdvanceNetBuffer
 */

void __fastcall IppReceiveUdpEspInternal(PNET_BUFFER_LIST a1, __int64 a2, _BYTE *a3, _DWORD *a4, _DWORD *a5)
{
  __int64 v5; // rax
  _NET_BUFFER *FirstNetBuffer; // r14
  __int64 v10; // rbx
  ULONG v11; // [rsp+30h] [rbp-68h] BYREF
  _BYTE *v12; // [rsp+38h] [rbp-60h] BYREF
  __int64 v13; // [rsp+40h] [rbp-58h] BYREF
  char v14[16]; // [rsp+48h] [rbp-50h] BYREF

  LODWORD(v5) = HIDWORD(KeGetPcr()[1].LockArray);
  FirstNetBuffer = a1->FirstNetBuffer;
  v13 = 0LL;
  v12 = 0LL;
  v11 = 0;
  v10 = *(_QWORD *)(a2 + 20232) + 192 * v5;
  IppDecomposeUdpPacket(FirstNetBuffer, v14, (__int64)a3, &v13, &v12, &v11);
  if ( v11 == 1 && *v12 == 0xFF )
  {
    a1->Status = 0;
    *a4 = 59;
  }
  else
  {
    *a3 = 1;
    NetioAdvanceNetBuffer(FirstNetBuffer, 8u);
    *a4 = 50;
    *a5 += 8;
  }
  ++*(_DWORD *)(v10 + 184);
}
