/*
 * XREFs of GreCreateRectRgnIndirect
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     _GetDCEx
 *     CreateEmptyRgn
 *     CreateEmptyRgnPublic
 *     CreateMonitorRegionForDpi
 *     GetMonitorDC
 *     NtUserGetDC
 *     SetOrCreateRectRgnIndirectPublic
 *     UserValidateCopyRgn
 * Callees:
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@AEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0IAAA@$0IA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Create@?$CSectionEntry@$0IAAA@$0IA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@PEAXKE@Z
 *     ?LookupInterlockedIncrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformAllocateFromPagedLookasideList@NSInstrumentation@@YAPEAXPEAX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     EngSetLastError
 *     memset
 */

struct HOBJ__ *__fastcall GreCreateRectRgnIndirect(struct _RECTL *a1)
{
  struct HOBJ__ *inserted; // rbp
  __int64 v4; // r15
  unsigned __int64 *v5; // rbx
  __int64 v6; // rsi
  _QWORD *v7; // r13
  __int64 v8; // rsi
  unsigned __int64 *v9; // rdi
  ULONG v10; // r8d
  ULONG ClearBits; // eax
  ULONG v12; // r12d
  ULONG v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // ecx
  __int64 v16; // rsi
  char *v17; // rdi
  __int64 v18; // rax
  void *v19; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v20; // rbx
  unsigned int *v21; // rsi
  _PAGED_LOOKASIDE_LIST *v22; // rcx
  PVOID v23; // rax
  __int64 v24; // rax
  LONG left; // eax
  LONG right; // ecx
  LONG top; // eax
  LONG bottom; // ecx
  __int64 v29; // rcx
  void *v30; // r8
  _QWORD *v31; // rax
  _QWORD *v32; // rdi
  unsigned __int64 *v33; // rbx
  _QWORD *v34; // rcx
  unsigned __int64 *v35; // r15
  void *v36; // r8
  void *v37; // [rsp+20h] [rbp-108h] BYREF
  _QWORD *v38; // [rsp+28h] [rbp-100h]
  __int64 v39; // [rsp+30h] [rbp-F8h]
  _BYTE v40[32]; // [rsp+38h] [rbp-F0h] BYREF
  char *v41; // [rsp+58h] [rbp-D0h]
  __m128i BackTrace[10]; // [rsp+60h] [rbp-C8h] BYREF

  if ( (a1->left & 0xF8000000) != 0 && (a1->left & 0xF8000000) != -134217728
    || (a1->bottom & 0xF8000000) != 0 && (a1->bottom & 0xF8000000) != -134217728
    || (a1->right & 0xF8000000) != 0 && (a1->right & 0xF8000000) != -134217728
    || (a1->top & 0xF8000000) != 0 && (a1->top & 0xF8000000) != -134217728 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  inserted = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 6504LL) + 56LL);
  if ( !v4 )
  {
LABEL_54:
    EngSetLastError(8u);
    return inserted;
  }
  if ( *(_BYTE *)(v4 + 36) )
  {
    v17 = (char *)ExAllocateFromPagedLookasideList(*(PPAGED_LOOKASIDE_LIST *)(v4 + 24));
    goto LABEL_18;
  }
  v5 = *(unsigned __int64 **)(v4 + 16);
  v6 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v5, 0);
  v7 = *(_QWORD **)v4;
  if ( *(_QWORD *)v4 == v4 )
  {
    goto LABEL_38;
  }
  do
  {
    v8 = v7[4];
    v9 = *(unsigned __int64 **)v8;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v9, 0);
    v10 = 0;
    if ( *(_DWORD *)(v8 + 32) < 0x100u )
    {
      v10 = *(_DWORD *)(v8 + 32);
    }
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(*(_QWORD *)(v8 + 24) ^ *(_QWORD *)(v8 + 16)), 1u, v10);
    v12 = ClearBits;
    if ( ClearBits == -1 )
    {
LABEL_32:
      ExReleasePushLockExclusiveEx(v9, 0);
      KeLeaveCriticalRegion();
      goto LABEL_33;
    }
    v13 = ClearBits;
    v14 = *(_DWORD *)(v8 + 36);
    v15 = v13 >> 5;
    if ( v14 >= 8 || v15 < v14 )
    {
      v38 = (_QWORD *)(v8 + 8);
      LODWORD(v39) = v15 << 12;
    }
    else
    {
      v29 = v15 << 12;
      v30 = (void *)(v29 + (*(_QWORD *)(v8 + 8) ^ *(_QWORD *)(v8 + 16)));
      v39 = v29;
      v38 = (_QWORD *)(v8 + 8);
      v37 = v30;
      if ( (int)MmCommitSessionMappedView((__int64)v30, 4096LL) < 0 )
      {
        goto LABEL_32;
      }
      memset(v37, 0, 0x1000uLL);
      ++*(_DWORD *)(v8 + 36);
    }
    RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(v8 + 24) ^ *(_QWORD *)(v8 + 16)), v12);
    RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(v8 + 24) ^ *(_QWORD *)(v8 + 16)), v12);
    if ( ++*(_DWORD *)(v8 + 32) >= 0x100u )
    {
      *(_DWORD *)(v8 + 32) = 0;
    }
    v16 = (unsigned int)v39 + (*v38 ^ *(_QWORD *)(v8 + 16));
    ExReleasePushLockExclusiveEx(v9, 0);
    KeLeaveCriticalRegion();
    v17 = (char *)(v16 + ((unsigned __int8)(v12 & 0x1F) << 7));
    if ( v17 )
    {
      ExReleasePushLockSharedEx(v5, 0);
      KeLeaveCriticalRegion();
      goto LABEL_18;
    }
LABEL_33:
    v7 = (_QWORD *)*v7;
  }
  while ( v7 != (_QWORD *)v4 );
  v6 = 0LL;
LABEL_38:
  ExReleasePushLockSharedEx(v5, 0);
  KeLeaveCriticalRegion();
  v31 = NSInstrumentation::CSectionEntry<32768,128>::Create();
  v32 = v31;
  if ( v31 )
  {
    v6 = NSInstrumentation::CSectionBitmapAllocator<32768,128>::Allocate(v31[4]);
    if ( v6 )
    {
      v33 = *(unsigned __int64 **)(v4 + 16);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v33, 0);
      v34 = *(_QWORD **)(v4 + 8);
      if ( *v34 != v4 )
      {
        __fastfail(3u);
      }
      v32[1] = v34;
      *v32 = v4;
      *v34 = v32;
      *(_DWORD *)(v4 + 32) += 256;
      *(_QWORD *)(v4 + 8) = v32;
      ExReleasePushLockExclusiveEx(v33, 0);
      KeLeaveCriticalRegion();
    }
    else
    {
      NSInstrumentation::CSectionEntry<24576,96>::~CSectionEntry<24576,96>(v32);
      ExFreePoolWithTag(v32, 0);
    }
  }
  v17 = (char *)v6;
LABEL_18:
  if ( !v17 )
  {
    goto LABEL_54;
  }
  v18 = SGDGetSessionState();
  v20 = gpLeakTrackingAllocator;
  v21 = *(unsigned int **)(*(_QWORD *)(v18 + 24) + 6376LL);
  v22 = (_PAGED_LOOKASIDE_LIST *)(v21 + 4);
  if ( *((_BYTE *)v21 + 5) )
  {
    v35 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v22, v19);
    if ( v35 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v20 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             (__int64)v20,
             v35,
             *((unsigned __int8 *)v21 + 4),
             BackTrace) )
      {
        goto LABEL_48;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v20 + 17);
      NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v21 + 4), v35, v36);
    }
LABEL_52:
    *((_QWORD *)v17 + 4) = 0LL;
LABEL_53:
    REGION::vDeleteREGION((unsigned __int64)v17);
    goto LABEL_54;
  }
  if ( (*(_DWORD *)gpLeakTrackingAllocator & 0xFFFFFFFD) != 0 )
  {
    v35 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v22, v19);
    if ( v35 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v20 + 14);
      NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(
        *((NSInstrumentation::CPointerHashTable **)v20 + 1),
        *v21);
      *v35 = *v21;
LABEL_48:
      v23 = v35 + 2;
      goto LABEL_23;
    }
    goto LABEL_52;
  }
  v23 = NSInstrumentation::PlatformAllocateFromPagedLookasideList(v22, v19);
  if ( v23 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)v20 + 14);
  }
LABEL_23:
  *((_QWORD *)v17 + 4) = v23;
  if ( !v23 )
  {
    goto LABEL_53;
  }
  v24 = *((_QWORD *)v17 + 4);
  *((_DWORD *)v17 + 12) = 16;
  *((_DWORD *)v17 + 13) = 1;
  *(_OWORD *)(v17 + 56) = 0LL;
  *(_DWORD *)v24 = 0;
  *(_DWORD *)(v24 + 4) = 0x80000000;
  *(_QWORD *)(v24 + 8) = 0x7FFFFFFFLL;
  *((_QWORD *)v17 + 5) = v24 + 16;
  *((_DWORD *)v17 + 6) = 112;
  *((_QWORD *)v17 + 12) = v17 + 88;
  *((_QWORD *)v17 + 11) = v17 + 88;
  *((_QWORD *)v17 + 9) = 0LL;
  *((_DWORD *)v17 + 20) = 0;
  left = a1->left;
  right = a1->right;
  if ( a1->left > right )
  {
    a1->left = right;
    a1->right = left;
  }
  top = a1->top;
  bottom = a1->bottom;
  if ( top > bottom )
  {
    a1->top = bottom;
    a1->bottom = top;
  }
  v37 = v17 + 24;
  RGNCOREOBJ::vSet((struct _RECTL **)&v37, a1);
  HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v40);
  if ( v41 || (inserted = HmgInsertObjectInternal(v17, 1u, 4)) == 0LL )
  {
    HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v40);
    REGION::vDeleteREGION((unsigned __int64)v17);
  }
  else
  {
    v41 = v17;
    HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v40);
  }
  return inserted;
}
