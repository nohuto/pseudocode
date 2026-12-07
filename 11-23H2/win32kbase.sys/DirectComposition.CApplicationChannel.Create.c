/*
 * XREFs of ?Create@CApplicationChannel@DirectComposition@@SAJPEAI0PEAPEAX@Z
 * Callers:
 *     NtDCompositionCreateChannel
 * Callees:
 *     ??0CApplicationChannel@DirectComposition@@IEAA@PEAVCConnection@1@_NI@Z
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Current@CProcessData@DirectComposition@@SAPEAV12@XZ
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Initialize@CApplicationChannel@DirectComposition@@IEAAJPEAIPEAPEAX@Z
 *     ?InsertObject@?$CGenericTable@IVCChannel@DirectComposition@@$0HEGDEDEE@$00@DirectComposition@@QEAAJIPEAVCChannel@2@@Z
 *     ?Release@CChannel@DirectComposition@@QEAAKXZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 */

__int64 __fastcall DirectComposition::CApplicationChannel::Create(unsigned int *a1, unsigned int *a2, void **a3)
{
  unsigned __int64 v6; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v7; // rcx
  struct DirectComposition::CConnection *DefaultConnection; // rsi
  DirectComposition::CApplicationChannel *QuotaZInit; // rax
  __int64 v10; // r8
  DirectComposition::CApplicationChannel *v11; // rax
  int *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  int inserted; // ebx
  __int64 v16; // r8
  struct DirectComposition::CProcessData *v17; // rax
  struct DirectComposition::CProcessData *v18; // r14
  _ERESOURCE *v19; // rbx

  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection((__int64)a1, (__int64)a2, (__int64)a3);
  if ( !DefaultConnection )
  {
    return (unsigned int)-1073741790;
  }
  QuotaZInit = (DirectComposition::CApplicationChannel *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                           v7,
                                                           v6,
                                                           0xAF0uLL,
                                                           0x63614344u);
  if ( !QuotaZInit
    || (LOBYTE(v10) = 1,
        v11 = DirectComposition::CApplicationChannel::CApplicationChannel(QuotaZInit, DefaultConnection, v10, *a2),
        (v12 = (int *)v11) == 0LL) )
  {
    inserted = -1073741801;
    goto LABEL_8;
  }
  inserted = DirectComposition::CApplicationChannel::Initialize(v11, a2, a3);
  if ( inserted < 0 )
  {
    goto LABEL_12;
  }
  v17 = DirectComposition::CProcessData::Current(v14, v13, v16);
  v18 = v17;
  if ( !v17 )
  {
    inserted = -1073741823;
    goto LABEL_12;
  }
  v19 = (_ERESOURCE *)*((_QWORD *)v17 + 1);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(v19, 1u);
  inserted = DirectComposition::CGenericTable<unsigned int,DirectComposition::CChannel,1952662340,1>::InsertObject(
               *(RTL_GENERIC_TABLE **)v18,
               v12[7],
               (__int64)v12);
  ExReleaseResourceLite(*((PERESOURCE *)v18 + 1));
  KeLeaveCriticalRegion();
  if ( inserted < 0 )
  {
LABEL_12:
    DirectComposition::CChannel::Release((DirectComposition::CChannel *)v12);
    goto LABEL_8;
  }
  *a1 = v12[7];
LABEL_8:
  DirectComposition::CConnection::Release(DefaultConnection);
  return (unsigned int)inserted;
}
