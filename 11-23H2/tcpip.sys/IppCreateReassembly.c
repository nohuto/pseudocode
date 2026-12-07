/*
 * XREFs of IppCreateReassembly
 * Callers:
 *     IppCreateInReassemblySet
 * Callees:
 *     IppReassemblyHashKey
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

KSPIN_LOCK *__fastcall IppCreateReassembly(void *Src, __int64 *a2, int a3)
{
  KSPIN_LOCK *v6; // rax
  __int64 v7; // r8
  KSPIN_LOCK *v8; // rdi
  __int64 v9; // r8
  POOL_EXTENDED_PARAMETER v11; // [rsp+30h] [rbp-28h] BYREF

  v11.Reserved2 = 0LL;
  v11.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v6 = (KSPIN_LOCK *)ExAllocatePool3(POOL_FLAG_NON_PAGED, 0xE8uLL, 'erPI', &v11, 1u);
  v8 = v6;
  if ( v6 )
  {
    KeInitializeSpinLock(v6 + 6);
    v8[8] = 1LL;
    *((_DWORD *)v8 + 20) = 0;
    *(_OWORD *)(v8 + 3) = 0LL;
    v8[5] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, (__int64)(v8 + 3), 0LL, 0LL);
    memmove(v8 + 18, Src, *(unsigned __int16 *)(*(_QWORD *)(*a2 + 40) + 40LL));
    *((_DWORD *)v8 + 35) = -1;
    v8[12] = 0LL;
    v8[13] = (KSPIN_LOCK)(v8 + 12);
    v8[7] = (KSPIN_LOCK)a2;
    *((_DWORD *)v8 + 30) = a3;
    v8[14] = 0LL;
    *(_DWORD *)((char *)v8 + 86) = 0;
    *((_WORD *)v8 + 42) = 0;
    *((_WORD *)v8 + 68) = 0;
    v8[16] = 0LL;
    *((_DWORD *)v8 + 46) = 0;
    *((_DWORD *)v8 + 18) = 1024;
    *((_DWORD *)v8 + 50) = 0;
    *((_DWORD *)v8 + 54) = 0;
    *((_BYTE *)v8 + 220) = 0;
    *((_DWORD *)v8 + 56) = 0;
    *((_DWORD *)v8 + 19) = (signed int)SharedUserData.SystemTime.LowPart / 100000;
    v8[2] = (unsigned int)IppReassemblyHashKey(*a2, a3, (__int64)(v8 + 18));
    v8[24] = (KSPIN_LOCK)&gIPsecDummyReassemblyCtxtInitializer;
    if ( (int)WfpCreateReassemblyContext((__int64)(v8 + 26)) < 0 )
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"reassembly WFP context (IPNG)");
      }
      WfpFreeReassemblyContext(v8[26]);
      ExFreePoolWithTag(v8, 'erPI');
      return 0LL;
    }
  }
  else if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v7,
      L"reassembly record (IPNG)");
  }
  return v8;
}
