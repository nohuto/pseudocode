/*
 * XREFs of ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x18051AC20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x180074E6C (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x1801757B8 (-_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x18025A838 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SortEx@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAJAEBVCCompareCompactItem@@@Z @ 0x18051A8DC (--$SortEx@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U.c)
 *     ??$_InternalSetAtIndex@AEBUCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAX_KAEBUCompactItem@@@Z @ 0x18051A96C (--$_InternalSetAtIndex@AEBUCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18051B3E0 (-NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z @ 0x18051BDC0 (-_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?_CheckAndResetNeedToPurge@CRecycleBinBase@@IEAAHXZ @ 0x18051BE58 (-_CheckAndResetNeedToPurge@CRecycleBinBase@@IEAAHXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAJ_K0@Z @ 0x18051C144 (-_EnsureCapacity@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UCompactItem@@@@V.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ @ 0x18051CED8 (-_ShouldCompact@CRecycleBinBase@@IEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CRecycleBinBase::Compact(CRecycleBinBase *this)
{
  int v3; // edi
  struct _GUID *v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  _QWORD *v7; // rax
  unsigned __int64 v8; // rsi
  __int64 v9; // r14
  _BYTE v10[8]; // [rsp+20h] [rbp-E0h] BYREF
  struct IFileOperation *v11; // [rsp+28h] [rbp-D8h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  struct _GUID *v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  struct _GUID *v15; // [rsp+48h] [rbp-B8h]
  void **v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+58h] [rbp-A8h]
  CRecycleBinBase *v18; // [rsp+60h] [rbp-A0h]
  int v19; // [rsp+68h] [rbp-98h]
  __int64 v20; // [rsp+70h] [rbp-90h]
  __int128 v21; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v22[260]; // [rsp+98h] [rbp-68h] BYREF
  struct _WIN32_FIND_DATAW v23; // [rsp+2A0h] [rbp+1A0h] BYREF

  if ( !*((_DWORD *)this + 14) )
    return 2147500037LL;
  v3 = 1;
  CRecycleBinBase::_CheckAndRefreshSetting((SHGLOBALCOUNTER *)this);
  if ( !(unsigned int)CRecycleBinBase::_CheckAndResetNeedToPurge(this) || !CRecycleBinBase::_ShouldCompact(this) )
    return (unsigned int)v3;
  pv = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v3 = CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_EnsureCapacity(
         &pv,
         10LL);
  if ( v3 < 0 )
    goto LABEL_27;
  v16 = &CRecycleBinBaseEnum::`vftable';
  v17 = 1;
  v18 = this;
  v19 = 64;
  v20 = -1LL;
  _InterlockedIncrement((volatile signed __int32 *)this + 35);
  while ( (int)CRecycleBinBaseEnum::NextCompactData((CRecycleBinBaseEnum *)&v16, (struct CompactData *)&v21, &v23) >= 0 )
  {
    if ( (int)StringCchCopyW((char *)v22, 260LL, (char *)v23.cFileName) >= 0 )
    {
      v4 = v13;
      if ( v13 != v15 )
        goto LABEL_12;
      if ( (int)CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_EnsureCapacity(
                  &pv,
                  (char *)&v13->Data1 + 1) >= 0 )
      {
        v4 = v13;
LABEL_12:
        v13 = (struct _GUID *)((char *)&v4->Data1 + 1);
        CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_InternalSetAtIndex<CompactItem const &>(
          &pv,
          (__int64)v4,
          &v21);
      }
    }
  }
  v3 = CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::SortEx<CCompareCompactItem>(
         (__int64)&pv,
         (__int64)v10);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    v6 = 0LL;
    if ( v13 )
    {
      v7 = (char *)pv + 8;
      do
      {
        if ( v5 > *((_QWORD *)this + 11) )
          break;
        v5 += *v7;
        ++v6;
        v7 += 68;
      }
      while ( v6 < (unsigned __int64)v13 );
    }
    v8 = v6 - 1;
    if ( v5 <= *((_QWORD *)this + 11) )
      v8 = v6;
    v3 = 0;
    if ( v8 < (unsigned __int64)v13 )
    {
      v3 = SHCreateFileOperation(0LL, 0x414u, v13, (void **)&v11);
      if ( v3 >= 0 )
      {
        if ( v8 < (unsigned __int64)v13 )
        {
          v9 = 544 * v8;
          do
          {
            CRecycleBinBase::_AddPurgeItem(this, (const unsigned __int16 *)((char *)pv + v9 + 24), v11);
            ++v8;
            v9 += 544LL;
          }
          while ( v8 < (unsigned __int64)v13 );
        }
        ((void (__fastcall *)(struct IFileOperation *))v11->lpVtbl->PerformOperations)(v11);
        ((void (__fastcall *)(struct IFileOperation *))v11->lpVtbl->Release)(v11);
      }
    }
  }
  CRecycleBinBaseEnum::~CRecycleBinBaseEnum((CRecycleBinBase **)&v16);
LABEL_27:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v3;
}
