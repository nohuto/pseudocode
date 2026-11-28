/*
 * XREFs of ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x14003225C
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x14001C890 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x140078694 (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006D30 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x1400323E8 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x140032418 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x140032478 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x140032524 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 */

void __fastcall wil::details_abi::FeatureStateData::RecordUsage(RTL_SRWLOCK *this)
{
  __int16 v2; // r8
  unsigned __int64 v3; // rax
  __int64 v4; // r9
  __int64 v5; // r8
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  __int16 v8; // [rsp+20h] [rbp-E0h]
  char v9; // [rsp+28h] [rbp-D8h]
  __int16 v10; // [rsp+30h] [rbp-D0h] BYREF
  char v11; // [rsp+32h] [rbp-CEh]
  int v12; // [rsp+34h] [rbp-CCh]
  __int16 v13; // [rsp+38h] [rbp-C8h]
  __int128 v14; // [rsp+40h] [rbp-C0h]
  int v15; // [rsp+50h] [rbp-B0h] BYREF
  char v16; // [rsp+54h] [rbp-ACh]
  __int16 v17; // [rsp+56h] [rbp-AAh]
  char v18; // [rsp+58h] [rbp-A8h]
  unsigned __int64 Size; // [rsp+60h] [rbp-A0h]
  __int64 v20; // [rsp+68h] [rbp-98h]
  __int128 v21; // [rsp+70h] [rbp-90h]
  LPVOID lpMem; // [rsp+80h] [rbp-80h]
  __int16 v23; // [rsp+88h] [rbp-78h]
  char v24; // [rsp+8Ah] [rbp-76h]
  int v25; // [rsp+90h] [rbp-70h]
  char v26; // [rsp+94h] [rbp-6Ch]
  __int16 v27; // [rsp+96h] [rbp-6Ah]
  char v28; // [rsp+98h] [rbp-68h]
  unsigned __int64 v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  __int128 v31; // [rsp+B0h] [rbp-50h]
  void *v32; // [rsp+C0h] [rbp-40h]
  __int16 v33; // [rsp+C8h] [rbp-38h]
  char v34; // [rsp+CAh] [rbp-36h]
  char v35[48]; // [rsp+D0h] [rbp-30h] BYREF
  void *v36; // [rsp+100h] [rbp+0h]

  v15 = 0x40000;
  v16 = 1;
  v18 = 0;
  v11 = 0;
  v12 = 0;
  v17 = 4;
  v10 = 4;
  v13 = 0;
  v14 = 0LL;
  Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v10);
  v21 = 0LL;
  v14 = 0LL;
  v20 = 0LL;
  lpMem = 0LL;
  v23 = 0;
  v24 = 0;
  v25 = 0x40000;
  v26 = 1;
  v27 = v2;
  v28 = 2;
  v10 = v2;
  v11 = 2;
  v12 = 0;
  v13 = 0;
  v3 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v10);
  v9 = 1;
  v31 = 0LL;
  LOBYTE(v4) = 1;
  v29 = v3;
  v30 = 0LL;
  v32 = 0LL;
  v33 = 0;
  v34 = 0;
  v8 = 0;
  wil::details_abi::RawUsageIndex::RawUsageIndex(v35, 0LL, v5, v4, v8, v9);
  AcquireSRWLockExclusive(this);
  wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
    (wil::details_abi::FeatureStateData *)this,
    (struct wil::details_abi::UsageIndexes *)&v15);
  if ( this )
    ReleaseSRWLockExclusive(this);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)&v15);
  if ( v36 )
    MemoryFree(v36);
  if ( v32 )
    MemoryFree(v32);
  v6 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
}
