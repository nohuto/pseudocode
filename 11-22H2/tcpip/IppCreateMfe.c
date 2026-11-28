/*
 * XREFs of IppCreateMfe @ 0x1C019A21C
 * Callers:
 *     IppCreateAndInsertMfeUnderLock @ 0x1C019A0AC (IppCreateAndInsertMfeUnderLock.c)
 * Callees:
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

SCOPE_ID *__fastcall IppCreateMfe(__int64 a1, const void *a2, const void *a3)
{
  size_t v6; // rbx
  SCOPE_ID *Pool2; // rax
  __int64 v8; // r8
  SCOPE_ID *v9; // rdi

  v6 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  Pool2 = (SCOPE_ID *)ExAllocatePool2(64LL, (unsigned int)(2 * v6 + 160), 1718440009LL);
  v9 = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)&Pool2[6].0 = Pool2 + 40;
    *(_QWORD *)&Pool2[8].0 = (char *)Pool2 + v6 + 160;
    memmove(&Pool2[40], a2, v6);
    memmove(*(void **)&v9[8].0, a3, v6);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    v9[23].Value = 0;
    v9[15].Value = 0;
    v9[28].Value = 0;
    v9[34].Value = 0;
    v9[14].0 = scopeid_unspecified.0;
    *(_QWORD *)&v9[12].0 = a1;
    *(_QWORD *)&v9[26].0 = v9 + 24;
    *(_QWORD *)&v9[24].0 = v9 + 24;
    *(_QWORD *)&v9[30].0 = 0LL;
    *(_QWORD *)&v9[32].0 = v9 + 30;
    *(_QWORD *)&v9[2].0 = v9;
    *(_QWORD *)&v9->0 = v9;
    *(_OWORD *)&v9[16].0 = 0LL;
    *(_QWORD *)&v9[20].0 = 0LL;
    RtlInitializeTimerWheelEntry(0LL, &v9[16], 0LL, 0LL);
    return v9;
  }
  else
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v8, L"Mfe (IPNG)");
    return 0LL;
  }
}
