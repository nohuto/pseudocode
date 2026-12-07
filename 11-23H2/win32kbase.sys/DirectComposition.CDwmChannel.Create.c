/*
 * XREFs of ?Create@CDwmChannel@DirectComposition@@SAJPEAI@Z
 * Callers:
 *     NtDCompositionCreateDwmChannel
 * Callees:
 *     ??0CApplicationChannel@DirectComposition@@IEAA@PEAVCConnection@1@_NI@Z
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Current@CProcessData@DirectComposition@@SAPEAV12@XZ
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Initialize@CApplicationChannel@DirectComposition@@IEAAJPEAIPEAPEAX@Z
 *     ?InsertObject@?$CGenericTable@IVCChannel@DirectComposition@@$0HEGDEDEE@$00@DirectComposition@@QEAAJIPEAVCChannel@2@@Z
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DirectComposition::CDwmChannel::Create(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v5; // rcx
  struct DirectComposition::CConnection *DefaultConnection; // rsi
  DirectComposition::CApplicationChannel *QuotaZInit; // rax
  __int64 v8; // r8
  int *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  int inserted; // ebx
  __int64 v13; // r8
  struct DirectComposition::CProcessData *v14; // rax
  struct DirectComposition::CProcessData *v15; // r14
  _ERESOURCE *v16; // rbx

  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection((__int64)a1, a2, a3);
  if ( !DefaultConnection )
  {
    return (unsigned int)-1073741790;
  }
  QuotaZInit = (DirectComposition::CApplicationChannel *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                           v5,
                                                           v4,
                                                           0xAF0uLL,
                                                           0x63644344u);
  v9 = (int *)QuotaZInit;
  if ( !QuotaZInit )
  {
    inserted = -1073741801;
    goto LABEL_7;
  }
  LOBYTE(v8) = 1;
  DirectComposition::CApplicationChannel::CApplicationChannel(QuotaZInit, DefaultConnection, v8, 0);
  *(_QWORD *)v9 = &DirectComposition::CDwmChannel::`vftable';
  inserted = DirectComposition::CApplicationChannel::Initialize((DirectComposition::CApplicationChannel *)v9, 0LL, 0LL);
  if ( inserted < 0 )
  {
    goto LABEL_11;
  }
  v14 = DirectComposition::CProcessData::Current(v11, v10, v13);
  v15 = v14;
  if ( !v14 )
  {
    inserted = -1073741823;
    goto LABEL_11;
  }
  v16 = (_ERESOURCE *)*((_QWORD *)v14 + 1);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(v16, 1u);
  inserted = DirectComposition::CGenericTable<unsigned int,DirectComposition::CChannel,1952662340,1>::InsertObject(
               *(RTL_GENERIC_TABLE **)v15,
               v9[7],
               (__int64)v9);
  ExReleaseResourceLite(*((PERESOURCE *)v15 + 1));
  KeLeaveCriticalRegion();
  if ( inserted < 0 )
  {
LABEL_11:
    (*(void (__fastcall **)(int *, __int64))(*(_QWORD *)v9 + 32LL))(v9, 1LL);
    goto LABEL_7;
  }
  *a1 = v9[7];
LABEL_7:
  DirectComposition::CConnection::Release(DefaultConnection);
  return (unsigned int)inserted;
}
