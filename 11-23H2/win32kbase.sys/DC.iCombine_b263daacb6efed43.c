/*
 * XREFs of ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 * Callers:
 *     GreIntersectClipRect
 * Callees:
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@AEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0IAAA@$0IA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bWrapped@ERECTL@@QEBAHXZ
 *     ?Create@?$CSectionEntry@$0IAAA@$0IA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 *     ?vGet_sizlWindow@DC@@QEBAXPEAUtagSIZE@@@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     ?vReleaseRao@DC@@QEAAXXZ
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     EngSetLastError
 *     memset
 */

__int64 __fastcall DC::iCombine(DC *this, struct _RECTL *a2, int a3)
{
  bool v4; // zf
  unsigned int v5; // eax
  unsigned int v7; // eax
  __int64 v8; // r15
  unsigned __int64 *v9; // rbx
  __int64 v10; // rsi
  _QWORD *v11; // rax
  __int64 v12; // rsi
  unsigned __int64 *v13; // rdi
  ULONG v14; // r8d
  ULONG ClearBits; // eax
  ULONG v16; // r13d
  ULONG v17; // ecx
  unsigned int v18; // eax
  unsigned int v19; // ecx
  __int64 v20; // rsi
  char *v21; // rdi
  __int64 v22; // rcx
  char *v23; // rbx
  __int64 v24; // rax
  unsigned __int64 *v25; // rax
  char *v26; // rcx
  __int64 v27; // rax
  struct tagSIZE v28; // rcx
  DC *v29; // rsi
  struct tagSIZE v30; // rdi
  unsigned int v31; // ebx
  _QWORD *v32; // rax
  unsigned __int64 v33; // rcx
  int v34; // r15d
  LONG cx; // ebx
  int v36; // r12d
  LONG cy; // r13d
  _DWORD *v38; // rdi
  __int64 v39; // rcx
  int v40; // eax
  LONG v41; // ebx
  int v42; // eax
  unsigned __int64 v43; // r8
  __int64 v44; // rcx
  void *v45; // r8
  _QWORD *v46; // rax
  _QWORD *v47; // rdi
  unsigned __int64 *v48; // rbx
  _QWORD *v49; // rcx
  PVOID Region; // [rsp+20h] [rbp-29h] BYREF
  _BYTE v51[8]; // [rsp+28h] [rbp-21h] BYREF
  struct tagSIZE v52; // [rsp+30h] [rbp-19h] BYREF
  PVOID Entry; // [rsp+38h] [rbp-11h] BYREF
  __int64 v54; // [rsp+40h] [rbp-9h] BYREF
  int v55; // [rsp+48h] [rbp-1h]
  struct _RECTL v56; // [rsp+50h] [rbp+7h] BYREF
  DC *v57; // [rsp+60h] [rbp+17h]

  *(_QWORD *)&v56.left = *((_QWORD *)this + 20);
  v4 = (a2->left & 0xF8000000) == 0;
  v5 = a2->left & 0xF8000000;
  v57 = this;
  v55 = a3;
  if ( !v4 && v5 != -134217728
    || (a2->bottom & 0xF8000000) != 0 && (a2->bottom & 0xF8000000) != -134217728
    || (a2->right & 0xF8000000) != -134217728 && (a2->right & 0xF8000000) != 0
    || (v7 = a2->top & 0xF8000000, LOBYTE(this) = v7 != -134217728, ((unsigned __int8)this & (v7 != 0)) != 0) )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState(this) + 24) + 6504LL) + 56LL);
  if ( !v8 )
  {
LABEL_63:
    v26 = 0LL;
    Entry = 0LL;
    v23 = 0LL;
    goto LABEL_49;
  }
  if ( *(_BYTE *)(v8 + 36) )
  {
    v21 = (char *)ExAllocateFromPagedLookasideList(*(PPAGED_LOOKASIDE_LIST *)(v8 + 24));
    goto LABEL_18;
  }
  v9 = *(unsigned __int64 **)(v8 + 16);
  v10 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v9, 0);
  v11 = *(_QWORD **)v8;
  Entry = v11;
  if ( v11 == (_QWORD *)v8 )
  {
    goto LABEL_54;
  }
  do
  {
    v12 = v11[4];
    v13 = *(unsigned __int64 **)v12;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v13, 0);
    v14 = 0;
    if ( *(_DWORD *)(v12 + 32) < 0x100u )
    {
      v14 = *(_DWORD *)(v12 + 32);
    }
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(*(_QWORD *)(v12 + 16) ^ *(_QWORD *)(v12 + 24)), 1u, v14);
    v16 = ClearBits;
    if ( ClearBits == -1 )
    {
LABEL_26:
      ExReleasePushLockExclusiveEx(v13, 0);
      KeLeaveCriticalRegion();
      goto LABEL_27;
    }
    v17 = ClearBits;
    v18 = *(_DWORD *)(v12 + 36);
    v19 = v17 >> 5;
    if ( v18 >= 8 || v19 < v18 )
    {
      v52 = (struct tagSIZE)(v12 + 8);
      LODWORD(v54) = v19 << 12;
    }
    else
    {
      v44 = v19 << 12;
      v45 = (void *)(v44 + (*(_QWORD *)(v12 + 8) ^ *(_QWORD *)(v12 + 16)));
      v54 = v44;
      v52 = (struct tagSIZE)(v12 + 8);
      Region = v45;
      if ( (int)MmCommitSessionMappedView((__int64)v45, 4096LL) < 0 )
      {
        goto LABEL_26;
      }
      memset(Region, 0, 0x1000uLL);
      ++*(_DWORD *)(v12 + 36);
    }
    RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(v12 + 16) ^ *(_QWORD *)(v12 + 24)), v16);
    RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(v12 + 16) ^ *(_QWORD *)(v12 + 24)), v16);
    if ( ++*(_DWORD *)(v12 + 32) >= 0x100u )
    {
      *(_DWORD *)(v12 + 32) = 0;
    }
    v20 = (unsigned int)v54 + (**(_QWORD **)&v52 ^ *(_QWORD *)(v12 + 16));
    ExReleasePushLockExclusiveEx(v13, 0);
    KeLeaveCriticalRegion();
    v21 = (char *)(v20 + ((unsigned __int8)(v16 & 0x1F) << 7));
    if ( v21 )
    {
      ExReleasePushLockSharedEx(v9, 0);
      KeLeaveCriticalRegion();
      goto LABEL_18;
    }
LABEL_27:
    v11 = *(_QWORD **)Entry;
    Entry = v11;
  }
  while ( v11 != (_QWORD *)v8 );
  v10 = 0LL;
LABEL_54:
  ExReleasePushLockSharedEx(v9, 0);
  KeLeaveCriticalRegion();
  v46 = NSInstrumentation::CSectionEntry<32768,128>::Create();
  v47 = v46;
  if ( v46 )
  {
    v10 = NSInstrumentation::CSectionBitmapAllocator<32768,128>::Allocate(v46[4]);
    if ( v10 )
    {
      v48 = *(unsigned __int64 **)(v8 + 16);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v48, 0);
      v49 = *(_QWORD **)(v8 + 8);
      if ( *v49 != v8 )
      {
        __fastfail(3u);
      }
      v47[1] = v49;
      *v47 = v8;
      *v49 = v47;
      *(_DWORD *)(v8 + 32) += 256;
      *(_QWORD *)(v8 + 8) = v47;
      ExReleasePushLockExclusiveEx(v48, 0);
      KeLeaveCriticalRegion();
    }
    else
    {
      NSInstrumentation::CSectionEntry<24576,96>::~CSectionEntry<24576,96>(v47);
      ExFreePoolWithTag(v47, 0);
    }
  }
  v21 = (char *)v10;
LABEL_18:
  v23 = v21;
  if ( v21 )
  {
    v24 = SGDGetSessionState(v22);
    v25 = NSInstrumentation::CLeakTrackingAllocator::AllocateFromPagedLookasideList(
            *(NSInstrumentation::CLeakTrackingAllocator **)(v24 + 24),
            *(char **)(*(_QWORD *)(v24 + 24) + 6376LL));
    *((_QWORD *)v21 + 4) = v25;
    if ( !v25 )
    {
      REGION::vDeleteREGION((unsigned __int64)v21);
      goto LABEL_63;
    }
  }
  Entry = v21;
  v26 = v21;
  if ( v21 )
  {
    v27 = *((_QWORD *)v21 + 4);
    v28 = (struct tagSIZE)(v21 + 24);
    *((_DWORD *)v21 + 12) = 16;
    *((_DWORD *)v21 + 13) = 1;
    *(_OWORD *)(v21 + 56) = 0LL;
    *(_DWORD *)v27 = 0;
    *(_DWORD *)(v27 + 4) = 0x80000000;
    *(_QWORD *)(v27 + 8) = 0x7FFFFFFFLL;
    *((_QWORD *)v21 + 5) = v27 + 16;
    *((_DWORD *)v21 + 6) = 112;
    *((_QWORD *)v21 + 9) = 0LL;
    *((_DWORD *)v21 + 20) = 0;
    *((_QWORD *)v21 + 12) = v21 + 88;
    *((_QWORD *)v21 + 11) = v21 + 88;
    goto LABEL_22;
  }
LABEL_49:
  v28 = (struct tagSIZE)(v26 + 24);
  if ( !v23 )
  {
    return 0;
  }
LABEL_22:
  v52 = v28;
  RGNCOREOBJ::vSet((struct _RECTL **)&v52, a2);
  v29 = v57;
  DC::vReleaseRao(v57);
  v30 = *(struct tagSIZE *)&v56.left;
  if ( !*(_QWORD *)&v56.left )
  {
    if ( v55 == 1 )
    {
      ++*((_DWORD *)v23 + 19);
      *((_QWORD *)v29 + 20) = v23;
      return 2;
    }
    Region = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&Region, 0x70uLL);
    v54 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v54, 0x70uLL);
    RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v54);
    v52 = 0LL;
    if ( Region )
    {
      if ( v54 )
      {
        DC::vGet_sizlWindow(v29, &v52);
        v34 = 0;
        cx = v52.cx;
        v36 = 0;
        cy = v52.cy;
        v38 = (_DWORD *)*((_QWORD *)v29 + 6);
        if ( *((_QWORD *)v29 + 62) )
        {
          DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v51);
          if ( (v38[10] & 0x20000) != 0 && *(int *)(*((_QWORD *)v29 + 62) + 112LL) < 0 )
          {
            v34 = v38[640];
            cx += v34;
            v36 = v38[641];
            cy += v36;
          }
          DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v51);
        }
        if ( (*((_DWORD *)v29 + 10) & 1) != 0 )
        {
          v39 = 1024LL;
        }
        else
        {
          v39 = 1016LL;
        }
        v40 = *(_DWORD *)((char *)v29 + v39);
        v41 = cx - v40;
        v56.left = v34 - v40;
        v42 = *(_DWORD *)((char *)v29 + v39 + 4);
        v56.top = v36 - v42;
        v56.bottom = cy - v42;
        v56.right = v41;
        if ( !ERECTL::bEmpty((ERECTL *)&v56) && ERECTL::bWrapped((ERECTL *)&v56) )
        {
          v31 = 0;
          REGION::vDeleteREGION(v43);
          Region = 0LL;
        }
        else
        {
          RGNOBJ::vSet((RGNOBJ *)&v54, &v56);
          v31 = RGNOBJ::iCombine((RGNOBJ *)&Region, (struct RGNOBJ *)&v54, (struct RGNOBJ *)&Entry, v55);
          if ( v31 )
          {
            ++*((_DWORD *)Region + 19);
            *((_QWORD *)v29 + 20) = Region;
          }
          else
          {
            REGION::vDeleteREGION((unsigned __int64)Region);
            Region = 0LL;
          }
        }
        goto LABEL_48;
      }
      REGION::vDeleteREGION((unsigned __int64)Region);
      Region = 0LL;
    }
    v31 = 0;
LABEL_48:
    REGION::vDeleteREGION((unsigned __int64)Entry);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v54);
    return v31;
  }
  Region = RGNMEMOBJ::AllocateRegion(0x70uLL);
  if ( !Region )
  {
    goto LABEL_65;
  }
  RGNOBJ::vSet((RGNOBJ *)&Region);
  *((_DWORD *)Region + 6) = 112;
  *((_DWORD *)Region + 19) = 0;
  *((_DWORD *)Region + 18) = 0;
  *((_DWORD *)Region + 20) = 0;
  v32 = (char *)Region + 88;
  *((_QWORD *)Region + 12) = (char *)Region + 88;
  *v32 = v32;
  if ( Region )
  {
    v52 = v30;
    v31 = RGNOBJ::iCombine((RGNOBJ *)&Region, (struct RGNOBJ *)&v52, (struct RGNOBJ *)&Entry, v55);
    if ( v31 )
    {
      v33 = (unsigned __int64)v52;
      ++*((_DWORD *)Region + 19);
      *((_QWORD *)v29 + 20) = Region;
      v4 = (*(_DWORD *)(v33 + 76))-- == 1;
      if ( v4 )
      {
        REGION::vDeleteREGION(v33);
      }
    }
    else
    {
      REGION::vDeleteREGION((unsigned __int64)Region);
      Region = 0LL;
    }
  }
  else
  {
LABEL_65:
    v31 = 0;
  }
  REGION::vDeleteREGION((unsigned __int64)Entry);
  return v31;
}
