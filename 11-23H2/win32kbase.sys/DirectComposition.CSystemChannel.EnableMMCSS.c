/*
 * XREFs of ?EnableMMCSS@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 * Callers:
 *     ?Connect@CConnection@DirectComposition@@QEAAJPEAX@Z
 *     ?EnableMMCSS@CConnection@DirectComposition@@QEAAJH@Z
 * Callees:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?GetPayloadWritePointer@CBatch@DirectComposition@@QEAA_N_KPEAPEAX@Z
 *     ?PreallocateNextBatch@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DirectComposition::CSystemChannel::EnableMMCSS(
        DirectComposition::CBatchSharedMemoryPool ***this,
        char a2)
{
  char *v4; // rbx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  void *v13; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v14[72]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v15[8]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v16; // [rsp+F8h] [rbp-10h]
  int v17; // [rsp+100h] [rbp-8h]
  wchar_t v18; // [rsp+104h] [rbp-4h]

  v13 = 0LL;
  DirectComposition::CApplicationChannel::PreallocateNextBatch((DirectComposition::CApplicationChannel *)this);
  if ( !DirectComposition::CBatch::GetPayloadWritePointer(this[21], 0x9CuLL, &v13) )
  {
    return 3221225473LL;
  }
  v4 = (char *)v13;
  *(_DWORD *)v13 = 156;
  memset(v14, 0, sizeof(v14));
  if ( a2 )
  {
    v17 = *(_DWORD *)L"er";
    v16 = *(_QWORD *)L"anager";
    *(_OWORD *)v15 = *(_OWORD *)L"Window Manager";
    v18 = aWindowManager[14];
    StringCchCopyNW((char *)v14, 64LL, (char *)v15, 0xFuLL);
    *(_DWORD *)&v14[66] = 0;
  }
  v5 = *(_OWORD *)&v14[8];
  *(_OWORD *)(v4 + 12) = *(_OWORD *)v14;
  *((_DWORD *)v4 + 1) = 272;
  v6 = *(_OWORD *)&v14[16];
  *(_OWORD *)(v4 + 28) = v5;
  v7 = *(_OWORD *)&v14[24];
  *(_OWORD *)(v4 + 44) = v6;
  v8 = *(_OWORD *)&v14[32];
  *(_OWORD *)(v4 + 60) = v7;
  v9 = *(_OWORD *)&v14[40];
  *(_OWORD *)(v4 + 76) = v8;
  v10 = *(_OWORD *)&v14[48];
  *(_OWORD *)(v4 + 92) = v9;
  v11 = *(_OWORD *)&v14[64];
  *(_OWORD *)(v4 + 108) = v10;
  *(_OWORD *)(v4 + 124) = *(_OWORD *)&v14[56];
  *(_OWORD *)(v4 + 140) = v11;
  return DirectComposition::CApplicationChannel::Commit(
           (DirectComposition::CApplicationChannel *)this,
           0LL,
           1,
           0,
           0LL,
           0LL,
           0LL,
           0);
}
