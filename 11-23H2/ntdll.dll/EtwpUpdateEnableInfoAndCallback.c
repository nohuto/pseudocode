/*
 * XREFs of EtwpUpdateEnableInfoAndCallback
 * Callers:
 *     EtwpDisableTraceProviders
 *     EtwpProcessNotification
 *     EtwpRegisterProvider
 *     EtwpSetProviderTraits
 * Callees:
 *     EtwpAcquireGuidEntryExclusive
 *     EtwpAllocateUmGuidEntry
 *     EtwpDereferenceUmGuidEntry
 *     EtwpEventApiCallback
 *     EtwpFindGuidEntry
 *     EtwpGetUmProcessImageInfo
 *     EtwpIsPrivateLoggerOn
 *     EtwpReferenceUmGuidEntry
 *     EtwpRegisterGuidsApiCallback
 *     EtwpUpdatePrivateEnableInfo
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall EtwpUpdateEnableInfoAndCallback(__int64 a1, __int64 a2)
{
  int v2; // r15d
  char *GuidEntry; // rbx
  unsigned int v4; // ebp
  char v7; // r14
  char v8; // r12
  __int64 v9; // r8
  char v10; // dl
  _BYTE *v11; // rax
  unsigned int v12; // ecx
  _BYTE *v13; // rax
  char *v14; // r8
  __int64 v15; // rcx
  unsigned int v16; // ecx
  _BYTE *v17; // rax

  v2 = *(_DWORD *)(a2 + 72);
  GuidEntry = *(char **)(a1 + 240);
  v4 = 4;
  v7 = 0;
  v8 = 0;
  if ( v2 != 2 )
  {
    if ( *(__int16 *)(a2 + 78) >= 0 )
    {
      v9 = a1 + 96;
LABEL_4:
      v7 = *(_BYTE *)(v9 + 20);
      *(_QWORD *)v9 = *(_QWORD *)(a2 + 96);
      *(_QWORD *)(v9 + 8) = *(_QWORD *)(a2 + 88);
      *(_BYTE *)(v9 + 21) = *(_BYTE *)(a2 + 76);
      *(_DWORD *)(v9 + 16) = *(_DWORD *)(a2 + 80);
      *(_BYTE *)(v9 + 20) = v2 != 0;
      if ( *(__int16 *)(a2 + 78) < 0 )
      {
        if ( v4 < 4 )
        {
          v15 = 3 * (v4 + 5LL);
          *(_OWORD *)(a1 + 8 * v15) = *(_OWORD *)v9;
          *(_QWORD *)(a1 + 8 * v15 + 16) = *(_QWORD *)(v9 + 16);
        }
        EtwpUpdatePrivateEnableInfo(a1, 0x3FFFLL, v9);
        if ( (*(_WORD *)(a1 + 86) & 0x3FFF) == 2 || *(__int16 *)(a1 + 86) < 0 )
        {
          EtwpGetUmProcessImageInfo(*(_WORD *)(a2 + 78), a1);
        }
      }
      if ( v8 )
      {
        *((_DWORD *)GuidEntry + 12) = 0;
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)GuidEntry + 5);
        if ( v4 < 4 && !v2 )
        {
          EtwpDereferenceUmGuidEntry((PRTL_BALANCED_NODE)GuidEntry);
        }
      }
      goto LABEL_6;
    }
    v8 = 1;
    if ( v2 == 1 && !EtwpIsPrivateLoggerOn(*(unsigned __int16 *)(a2 + 78)) )
    {
      return;
    }
    if ( !GuidEntry )
    {
      if ( !v2 )
      {
        return;
      }
      GuidEntry = (char *)EtwpFindGuidEntry((_QWORD *)(a1 + 32));
      if ( !GuidEntry )
      {
        GuidEntry = EtwpAllocateUmGuidEntry((_OWORD *)(a1 + 32));
        if ( !GuidEntry )
        {
          return;
        }
      }
      *(_QWORD *)(a1 + 240) = GuidEntry;
    }
    EtwpAcquireGuidEntryExclusive((__int64)GuidEntry);
    v10 = *(_BYTE *)(a2 + 78);
    v11 = GuidEntry + 78;
    v12 = 0;
    while ( !*(v11 - 2) || *v11 != v10 )
    {
      ++v12;
      v11 += 24;
      if ( v12 >= 4 )
      {
        goto LABEL_18;
      }
    }
    v4 = v12;
    v9 = (__int64)&GuidEntry[16 * v12 + 56 + 8 * v12];
    if ( v9 )
    {
      goto LABEL_4;
    }
LABEL_18:
    if ( v2 )
    {
      v4 = 0;
      v13 = GuidEntry + 76;
      while ( *v13 )
      {
        ++v4;
        v13 += 24;
        if ( v4 >= 4 )
        {
          goto LABEL_47;
        }
      }
      v14 = &GuidEntry[16 * v4 + 56 + 8 * v4];
      if ( v14 )
      {
        v14[22] = v10;
        EtwpReferenceUmGuidEntry((__int64)GuidEntry);
        goto LABEL_4;
      }
    }
    else
    {
      v16 = 0;
      v17 = (_BYTE *)(a1 + 142);
      while ( !*(v17 - 2) || *v17 != v10 )
      {
        ++v16;
        v17 += 24;
        if ( v16 >= 4 )
        {
          goto LABEL_47;
        }
      }
      v9 = a1 + 24 * (v16 + 5LL);
      if ( v9 )
      {
        goto LABEL_4;
      }
    }
LABEL_47:
    *((_DWORD *)GuidEntry + 12) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)GuidEntry + 5);
    return;
  }
LABEL_6:
  if ( *(_DWORD *)(a2 + 72) || v7 )
  {
    if ( (*(_WORD *)(a1 + 86) & 0x3FFF) == 2 )
    {
      EtwpRegisterGuidsApiCallback(a2, a1, 0);
    }
    else
    {
      EtwpEventApiCallback(a2, a1);
    }
  }
}
