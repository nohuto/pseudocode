/*
 * XREFs of FlpCoalesceMulticastSet @ 0x1C00881B8
 * Callers:
 *     FlpMulticastListSet @ 0x1C0087EFC (FlpMulticastListSet.c)
 * Callees:
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpCoalesceMulticastSet(__int64 a1, unsigned __int16 a2)
{
  unsigned __int16 v3; // r13
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r14
  int v7; // ebp
  unsigned int v8; // r15d
  unsigned int v9; // esi
  _QWORD *v10; // rbx
  _QWORD *v11; // rdi
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+38h] [rbp-40h]
  int v15; // [rsp+3Ch] [rbp-3Ch]
  int v16; // [rsp+80h] [rbp+8h]

  v15 = 0;
  v14 = 0;
  v3 = a2;
  v16 = a2;
  v4 = *(_DWORD *)(a1 + 240) * (unsigned int)a2;
  v13 = 1LL;
  v6 = ExAllocatePool3(64LL, v4, 1735289926LL, &v13, 1);
  if ( v6 )
  {
    v7 = *(_DWORD *)(a1 + 240);
    v8 = 0;
    v9 = 0;
    v10 = (_QWORD *)(a1 + 248);
    do
    {
      if ( !v7 )
        break;
      v11 = (_QWORD *)*v10;
      if ( (_QWORD *)*v10 != v10 )
      {
        do
        {
          memmove((void *)(v6 + v8), (char *)v11 + 18, v3);
          v11 = (_QWORD *)*v11;
          v8 += v16;
          --v7;
        }
        while ( v11 != v10 );
        v3 = a2;
      }
      ++v9;
      v10 += 2;
    }
    while ( v9 < 0x1D );
    return v6;
  }
  else
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"multicast set (FLNG)");
    return 0LL;
  }
}
