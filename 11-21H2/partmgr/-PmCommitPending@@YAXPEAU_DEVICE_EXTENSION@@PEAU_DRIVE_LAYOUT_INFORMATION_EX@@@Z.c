/*
 * XREFs of ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0003340
 * Callers:
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0003120 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0008A18 (_tlgKeywordOn.c)
 *     ?PmSwapList@@YAXPEAU_LIST_ENTRY@@0@Z @ 0x1C000A59C (-PmSwapList@@YAXPEAU_LIST_ENTRY@@0@Z.c)
 *     PartitionReleaseRundownExclusive @ 0x1C000A6B4 (PartitionReleaseRundownExclusive.c)
 *     PartitionAcquireRundownExclusive @ 0x1C000AAB0 (PartitionAcquireRundownExclusive.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@34@Z @ 0x1C000EDBC (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U1@U2@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@344@Z @ 0x1C000EE60 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U1@U2@U2@@-$_tlgWriteTemplate@$$A6A.c)
 */

void __fastcall PmCommitPending(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  char *v2; // r12
  struct _DRIVE_LAYOUT_INFORMATION_EX *v3; // r8
  char *v4; // rbx
  __int64 *v6; // rdi
  DWORD v7; // ebp
  __int64 *v8; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX **v9; // rsi
  __int64 v10; // rcx
  struct _DRIVE_LAYOUT_INFORMATION_EX **v11; // rax
  __int64 *v12; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *QuadPart; // rcx
  struct _DRIVE_LAYOUT_INFORMATION_EX *v14; // rcx
  KIRQL v15; // r9
  int v16; // ecx
  int v17; // r9d
  int v18; // ecx
  int v19; // r9d
  _DRIVE_LAYOUT_INFORMATION_EX::$E2E3D8483D032B54611BEB6ADCC46344 *v20; // [rsp+50h] [rbp-58h] BYREF
  _DRIVE_LAYOUT_INFORMATION_EX::$E2E3D8483D032B54611BEB6ADCC46344 *p_Mbr; // [rsp+58h] [rbp-50h] BYREF
  int v22; // [rsp+B0h] [rbp+8h] BYREF
  struct _DRIVE_LAYOUT_INFORMATION_EX *v23; // [rsp+B8h] [rbp+10h]
  DWORD PartitionCount; // [rsp+C0h] [rbp+18h] BYREF
  __int64 *v25; // [rsp+C8h] [rbp+20h] BYREF

  v23 = a2;
  v2 = (char *)a1 + 896;
  v3 = a2;
  v4 = (char *)*((_QWORD *)a1 + 112);
  if ( v4 != (char *)a1 + 896 )
  {
    do
    {
      if ( *((char **)v4 + 23) != v4 + 184 )
      {
        v6 = (__int64 *)(v4 + 168);
        v7 = 0;
        v8 = (__int64 *)*((_QWORD *)v4 + 21);
        if ( v8 != (__int64 *)(v4 + 168) )
        {
          do
          {
            v8 = (__int64 *)*v8;
            ++v7;
          }
          while ( v8 != v6 );
        }
        v9 = (struct _DRIVE_LAYOUT_INFORMATION_EX **)(v4 + 184);
        v10 = 0LL;
        v11 = (struct _DRIVE_LAYOUT_INFORMATION_EX **)*((_QWORD *)v4 + 23);
        if ( v11 != (struct _DRIVE_LAYOUT_INFORMATION_EX **)(v4 + 184) )
        {
          do
          {
            v11 = (struct _DRIVE_LAYOUT_INFORMATION_EX **)*v11;
            v10 = (unsigned int)(v10 + 1);
          }
          while ( v11 != v9 );
        }
        if ( v7 != (_DWORD)v10 )
        {
          if ( v7 )
          {
            if ( (unsigned int)dword_1C0017048 > 5 && (unsigned __int8)tlgKeywordOn(v10, a2, v3) )
            {
              v22 = v18;
              v20 = (_DRIVE_LAYOUT_INFORMATION_EX::$E2E3D8483D032B54611BEB6ADCC46344 *)(v4 + 72);
              LODWORD(v25) = v3->PartitionCount;
              p_Mbr = (_DRIVE_LAYOUT_INFORMATION_EX::$E2E3D8483D032B54611BEB6ADCC46344 *)&v3->Mbr;
              PartitionCount = v7;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v18,
                (unsigned int)&unk_1C0012DC9,
                (_DWORD)v3,
                v19,
                (__int64)&p_Mbr,
                (__int64)&v25,
                (__int64)&v20,
                (__int64)&PartitionCount,
                (__int64)&v22);
            }
          }
          else if ( (unsigned int)v10 > 1
                 && (unsigned int)dword_1C0017048 > 5
                 && (unsigned __int8)tlgKeywordOn(v10, a2, v3) )
          {
            v22 = v16;
            v25 = (__int64 *)(v4 + 72);
            PartitionCount = v3->PartitionCount;
            v20 = (_DRIVE_LAYOUT_INFORMATION_EX::$E2E3D8483D032B54611BEB6ADCC46344 *)&v3->Mbr;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
              v16,
              (unsigned int)&unk_1C0013267,
              (_DWORD)v3,
              v17,
              (__int64)&v20,
              (__int64)&PartitionCount,
              (__int64)&v25,
              (__int64)&v22);
          }
        }
        if ( (*((_DWORD *)v4 - 26) & 0x10) != 0 )
          goto LABEL_25;
        v12 = (__int64 *)*v6;
        a2 = 0LL;
        if ( (__int64 *)*v6 != v6 )
          a2 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)v12[3];
        v3 = *v9;
        QuadPart = 0LL;
        if ( *v9 != (struct _DRIVE_LAYOUT_INFORMATION_EX *)v9 )
          QuadPart = (struct _DRIVE_LAYOUT_INFORMATION_EX *)v3->Gpt.StartingUsableOffset.QuadPart;
        if ( a2 != QuadPart )
          goto LABEL_25;
        a2 = 0LL;
        if ( v12 != v6 )
          a2 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)(*(_QWORD *)(*((_QWORD *)v4 + 22) + 16LL)
                                                     + *(_QWORD *)(*((_QWORD *)v4 + 22) + 32LL));
        v14 = 0LL;
        if ( v3 != (struct _DRIVE_LAYOUT_INFORMATION_EX *)v9 )
          v14 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)(*(_QWORD *)(*((_QWORD *)v4 + 24) + 16LL)
                                                      + *(_QWORD *)(*((_QWORD *)v4 + 24) + 32LL));
        if ( a2 != v14 )
        {
LABEL_25:
          PartitionAcquireRundownExclusive(v4 - 144, a2, v3);
          KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
          PmSwapList((struct _LIST_ENTRY *)(v4 + 168), (struct _LIST_ENTRY *)(v4 + 184));
          if ( v7 )
            *((_DWORD *)v4 - 26) |= 0x10u;
          KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v15);
          PartitionReleaseRundownExclusive(v4 - 144);
        }
        v3 = v23;
      }
      v4 = *(char **)v4;
    }
    while ( v4 != v2 );
  }
}
