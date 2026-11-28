/*
 * XREFs of FlpLogFastPathRecvFailure @ 0x1C01BFB8C
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C005AAF0 (FlpValidateNetBufferListChain.c)
 * Callees:
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer @ 0x1C00E0446 (McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer.c)
 */

int __fastcall FlpLogFastPathRecvFailure(__int64 a1, int a2, unsigned __int16 a3, int a4, int *a5, __int64 a6, int a7)
{
  _UNKNOWN **v7; // rax
  int v8; // edi
  __int64 v10; // r8
  int v11; // edx
  int v13; // [rsp+28h] [rbp-60h]
  int v14; // [rsp+30h] [rbp-58h]
  int v15; // [rsp+38h] [rbp-50h]
  int v16; // [rsp+40h] [rbp-48h]
  __int64 v17; // [rsp+48h] [rbp-40h]
  int v18; // [rsp+50h] [rbp-38h]
  __int64 v19; // [rsp+58h] [rbp-30h]
  int v20; // [rsp+60h] [rbp-28h]
  int v21; // [rsp+68h] [rbp-20h]
  int v22; // [rsp+70h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  v7 = &retaddr;
  v8 = a3;
  if ( a3 == 2 )
  {
    if ( (byte_1C0222703 & 8) != 0 )
    {
      if ( a6 )
        v10 = *(unsigned int *)a6;
      else
        v10 = 0LL;
      if ( a5 )
        v11 = *a5;
      else
        v11 = 0;
      v22 = 4;
      v21 = a2;
      v20 = a7;
      v19 = 0LL;
      v18 = 0;
      v17 = 0LL;
      v16 = 0;
      v15 = v10;
      v14 = v11;
      v13 = 2;
      goto LABEL_12;
    }
  }
  else if ( (byte_1C0222703 & 8) != 0 )
  {
    v22 = 6;
    v21 = a2;
    v20 = a7;
    v19 = a6 & -(__int64)(a6 != 0);
    v10 = (unsigned __int64)a5 & -(__int64)(a5 != 0LL);
    v18 = a6 != 0 ? 0x10 : 0;
    v17 = v10;
    v16 = a5 != 0LL ? 0x10 : 0;
    v15 = 0;
    v14 = 0;
    v13 = v8;
LABEL_12:
    LODWORD(v7) = McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                    0LL,
                    &TCPIP_RECEIVE_SLOW_PATH,
                    v10,
                    a1,
                    a4,
                    v13,
                    v14,
                    v15,
                    v16,
                    v17,
                    v18,
                    v19,
                    v20,
                    v21,
                    v22);
  }
  return (int)v7;
}
