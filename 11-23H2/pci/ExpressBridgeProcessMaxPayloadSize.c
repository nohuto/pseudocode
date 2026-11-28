/*
 * XREFs of ExpressBridgeProcessMaxPayloadSize @ 0x1C006DECC
 * Callers:
 *     PciProcessBus @ 0x1C0054CC8 (PciProcessBus.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     WPP_RECORDER_SF_DDDd @ 0x1C000D204 (WPP_RECORDER_SF_DDDd.c)
 *     Feature_PCI_Sept23__private_IsEnabledDeviceUsage @ 0x1C000D9EC (Feature_PCI_Sept23__private_IsEnabledDeviceUsage.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C006F3E4 (ExpressRootPortUpdateMaxPayloadSize.c)
 */

void __fastcall ExpressBridgeProcessMaxPayloadSize(__int64 a1)
{
  struct _KEVENT **v1; // rax
  bool v2; // zf
  struct _KEVENT *v4; // r14
  int v5; // r9d
  unsigned int v6; // edx
  __int64 Flink; // rcx
  struct _KEVENT *v8; // r15
  unsigned __int16 v9; // di
  char v10; // si
  _LIST_ENTRY *i; // rdx
  _LIST_ENTRY *Blink; // r8
  char v13; // cl
  unsigned __int16 v14; // ax
  _LIST_ENTRY *v15; // rbx
  _LIST_ENTRY *v16; // rsi
  unsigned __int16 v17; // bp
  __int64 v18; // [rsp+28h] [rbp-60h]
  __int64 v19; // [rsp+30h] [rbp-58h]
  __int64 v20; // [rsp+38h] [rbp-50h]
  __int64 v21; // [rsp+40h] [rbp-48h]
  __int16 v22; // [rsp+90h] [rbp+8h] BYREF
  int v23; // [rsp+98h] [rbp+10h] BYREF
  struct _KEVENT *v24; // [rsp+A0h] [rbp+18h]

  v1 = *(struct _KEVENT ***)(a1 + 8);
  v2 = *(_DWORD *)a1 == 4;
  v23 = 0;
  v22 = 0;
  v4 = *v1;
  v5 = *((unsigned __int8 *)v1 + 925);
  v6 = *((_DWORD *)v1 + 2);
  Flink = (__int64)(*v1)[4].Header.WaitListHead.Flink;
  v8 = *v1 + 7;
  v24 = v8;
  if ( v2 )
  {
    PciReadSlotConfig(Flink, v6, (unsigned __int8 *)&v23, v5 + 4, 4u);
    v9 = v23 & 7;
    v10 = 1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v8, Executive, 0, 0, 0LL);
    for ( i = v4[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
    {
      Blink = i[12].Blink;
      if ( Blink && ((__int64)i[88].Flink & 0x200LL) == 0 )
      {
        if ( HIDWORD(i->Flink) )
        {
          v9 = *(_WORD *)(a1 + 1904);
          break;
        }
        v13 = 0;
        if ( !LODWORD(Blink->Flink) )
          v13 = v10;
        v10 = v13;
        if ( v9 > (unsigned __int16)((__int64)Blink[3].Flink & 7) )
          v9 = (__int64)Blink[3].Flink & 7;
      }
    }
    KeSetEvent(v8, 0, 0);
    KeLeaveCriticalRegion();
    v14 = *(_WORD *)(a1 + 1904);
    if ( v9 <= v14 )
    {
      if ( v9 >= v14 )
        goto LABEL_19;
    }
    else if ( !v10 )
    {
      v9 = *(_WORD *)(a1 + 1904);
      goto LABEL_19;
    }
    ExpressRootPortUpdateMaxPayloadSize(a1, v9);
  }
  else
  {
    PciReadSlotConfig(Flink, v6, (unsigned __int8 *)&v22, v5 + 8, 2u);
    v9 = (unsigned __int8)v22 >> 5;
  }
LABEL_19:
  KeEnterCriticalRegion();
  KeWaitForSingleObject(v8, Executive, 0, 0, 0LL);
  v15 = v4[6].Header.WaitListHead.Flink;
  if ( v15 )
  {
    do
    {
      v16 = v15[12].Blink;
      if ( v16 && ((__int64)v15[88].Flink & 0x200LL) == 0 && !HIDWORD(v15->Flink) )
      {
        v17 = (__int64)v16[3].Flink & 7;
        if ( v17 < v9 )
        {
          WORD1(v16[2].Blink) = (v17 << 12) | WORD1(v16[2].Blink) & 0x8F1F | (32 * v17) & 0x8FFF;
          if ( (unsigned int)Feature_PCI_Sept23__private_IsEnabledDeviceUsage() )
            _InterlockedOr64((volatile signed __int64 *)&v15[88], 0x100000000000000uLL);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            LODWORD(v21) = v17;
            LODWORD(v20) = (LODWORD(v15[2].Flink) >> 5) & 7;
            LODWORD(v19) = (__int64)v15[2].Flink & 0x1F;
            LODWORD(v18) = HIDWORD(v15[1].Blink);
            WPP_RECORDER_SF_DDDd(
              (__int64)v15[9].Flink[54].Flink,
              4u,
              2u,
              0xAu,
              (__int64)&WPP_cc9d41c9e0573dffef5a912e90fff4fe_Traceguids,
              v18,
              v19,
              v20,
              v21);
          }
        }
        else
        {
          WORD1(v16[2].Blink) = WORD1(v16[2].Blink) & 0xFF1F | (32 * (v9 & 7));
          if ( (unsigned int)Feature_PCI_Sept23__private_IsEnabledDeviceUsage()
            && _bittest64((const signed __int64 *)&v4[30].Header.WaitListHead, 0x2Bu) )
          {
            WORD1(v16[2].Blink) = ((v9 & 7) << 12) | WORD1(v16[2].Blink) & 0x8FFF;
            _InterlockedOr64((volatile signed __int64 *)&v15[88], 0x100000000000000uLL);
          }
        }
      }
      v15 = v15[9].Blink;
    }
    while ( v15 );
    v8 = v24;
  }
  KeSetEvent(v8, 0, 0);
  KeLeaveCriticalRegion();
}
