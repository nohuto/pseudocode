/*
 * XREFs of HalpInterruptRegisterController
 * Callers:
 *     HalpApicRegisterIoUnit
 *     HalpPicDiscover
 * Callees:
 *     __security_check_cookie
 *     HalpInterruptBuildKnownResourceIdString
 *     HalpInterruptLookupController
 *     HalpIsPartitionCpuManager
 *     HalpMmAllocateMemoryInternal
 *     memmove
 *     memset
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall HalpInterruptRegisterController(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // eax
  int v4; // ecx
  __int64 v5; // rdx
  __int16 v6; // r9
  unsigned __int16 Length; // bp
  unsigned int v8; // r14d
  void *MemoryInternal; // rax
  __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  unsigned int v13; // eax
  const void *v14; // rdx
  __int64 *v15; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-D8h] BYREF
  WCHAR SourceString[80]; // [rsp+30h] [rbp-C8h] BYREF

  v1 = 0;
  DestinationString = 0LL;
  if ( HalpInterruptRegistrationAllowed )
  {
    if ( !a1 )
    {
      return (unsigned int)-1073741811;
    }
    if ( *(_DWORD *)a1 != 1 )
    {
      return (unsigned int)-1073741811;
    }
    if ( *(_DWORD *)(a1 + 4) != 256 )
    {
      return (unsigned int)-1073741811;
    }
    if ( (*(_DWORD *)(a1 + 236) & 0xFFFFF000) != 0 )
    {
      return (unsigned int)-1073741811;
    }
    v3 = *(_DWORD *)(a1 + 228);
    if ( !v3 )
    {
      return (unsigned int)-1073741811;
    }
    if ( (unsigned int)(v3 - 1) > 1 )
    {
      return (unsigned int)-1073741637;
    }
    v4 = *(_DWORD *)(a1 + 232);
    if ( v4 == -1 )
    {
      return (unsigned int)-1073741811;
    }
    if ( HalpInterruptLookupController(v4) )
    {
      return (unsigned int)-1073741635;
    }
    if ( *(_QWORD *)(a1 + 88)
      && *(_QWORD *)(a1 + 96)
      && !*(_QWORD *)(a1 + 64)
      && ((v6 & 1) == 0 || *(_QWORD *)(a1 + 8))
      && *(_QWORD *)(a1 + 16)
      && ((v6 & 2) == 0 || *(_QWORD *)(a1 + 24) && *(_DWORD *)(a1 + 240))
      && (!*(_DWORD *)(a1 + 252) || *(_QWORD *)(a1 + 128) && *(_QWORD *)(a1 + 136))
      && ((v6 & 0x400) == 0 || *(_QWORD *)(a1 + 176)) )
    {
      HalpInterruptBuildKnownResourceIdString(a1, v5, SourceString);
      RtlInitUnicodeString(&DestinationString, SourceString);
      if ( (*(_DWORD *)(a1 + 236) & 0x100) != 0 && HalpIsPartitionCpuManager() && qword_140C62588 )
      {
        *(_DWORD *)(a1 + 236) ^= 0x100u;
      }
      Length = DestinationString.Length;
      v8 = (((*(_DWORD *)(a1 + 224) + 383) & 0xFFFFFFF8) + DestinationString.Length + 9) & 0xFFFFFFF8;
      MemoryInternal = (void *)HalpMmAllocateMemoryInternal(v8, 1u);
      v10 = (__int64)MemoryInternal;
      if ( MemoryInternal )
      {
        memset(MemoryInternal, 0, v8);
        v11 = (v10 + 383) & 0xFFFFFFFFFFFFFFF8uLL;
        *(_QWORD *)(v10 + 16) = v11;
        v12 = *(unsigned int *)(a1 + 224) + 7LL + v11;
        *(_QWORD *)(v10 + 272) = v10 + 264;
        *(_QWORD *)(v10 + 264) = v10 + 264;
        *(_QWORD *)(v10 + 288) = v10 + 280;
        *(_QWORD *)(v10 + 280) = v10 + 280;
        *(_QWORD *)(v10 + 360) = v12 & 0xFFFFFFFFFFFFFFF8uLL;
        *(_DWORD *)(v10 + 24) = *(_DWORD *)(a1 + 224);
        *(_OWORD *)(v10 + 32) = *(_OWORD *)(a1 + 8);
        *(_OWORD *)(v10 + 48) = *(_OWORD *)(a1 + 24);
        *(_OWORD *)(v10 + 64) = *(_OWORD *)(a1 + 40);
        *(_OWORD *)(v10 + 80) = *(_OWORD *)(a1 + 56);
        *(_OWORD *)(v10 + 96) = *(_OWORD *)(a1 + 72);
        *(_OWORD *)(v10 + 112) = *(_OWORD *)(a1 + 88);
        *(_OWORD *)(v10 + 128) = *(_OWORD *)(a1 + 104);
        *(_OWORD *)(v10 + 144) = *(_OWORD *)(a1 + 120);
        *(_OWORD *)(v10 + 160) = *(_OWORD *)(a1 + 136);
        *(_OWORD *)(v10 + 176) = *(_OWORD *)(a1 + 152);
        *(_OWORD *)(v10 + 192) = *(_OWORD *)(a1 + 168);
        *(_OWORD *)(v10 + 208) = *(_OWORD *)(a1 + 184);
        *(_OWORD *)(v10 + 224) = *(_OWORD *)(a1 + 200);
        *(_DWORD *)(v10 + 244) = *(_DWORD *)(a1 + 236);
        *(_DWORD *)(v10 + 240) = *(_DWORD *)(a1 + 228);
        *(_DWORD *)(v10 + 252) = *(_DWORD *)(a1 + 240);
        *(_DWORD *)(v10 + 256) = *(_DWORD *)(a1 + 232);
        *(_DWORD *)(v10 + 304) = *(_DWORD *)(a1 + 244);
        *(_DWORD *)(v10 + 308) = *(_DWORD *)(a1 + 248);
        *(_QWORD *)(v10 + 296) = 0LL;
        *(_DWORD *)(v10 + 312) = *(_DWORD *)(a1 + 252);
        v13 = *(_DWORD *)(a1 + 224);
        if ( v13 )
        {
          v14 = *(const void **)(a1 + 216);
          if ( v14 )
          {
            memmove(*(void **)(v10 + 16), v14, v13);
          }
        }
        *(_WORD *)(v10 + 352) = 0;
        *(_WORD *)(v10 + 354) = Length + 2;
        RtlCopyUnicodeString((PUNICODE_STRING)(v10 + 352), &DestinationString);
        v15 = (__int64 *)qword_140C63FB8;
        if ( *(ULONG_PTR **)qword_140C63FB8 != &HalpRegisteredInterruptControllers )
        {
          __fastfail(3u);
        }
        ++HalpInterruptControllerCount;
        *(_QWORD *)v10 = &HalpRegisteredInterruptControllers;
        *(_QWORD *)(v10 + 8) = v15;
        *v15 = v10;
        qword_140C63FB8 = v10;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return v1;
}
