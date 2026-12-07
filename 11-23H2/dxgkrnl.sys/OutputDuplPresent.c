/*
 * XREFs of OutputDuplPresent
 * Callers:
 *     DxgkOutputDuplPresent
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?OutputDuplPreIndirectPresent@@YAJPEAVDXGDEVICE@@IPEAPEAVDXGADAPTER@@PEA_K@Z
 *     ?OutputDuplPresentInternal@@YAJPEAVDXGADAPTER@@PEAVDXGCONTEXT@@PEAU_D3DKMT_OUTPUTDUPLPRESENT@@PEAPEAV2@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall OutputDuplPresent(struct _D3DKMT_OUTPUTDUPLPRESENT *a1, struct DXGPROCESS *a2)
{
  struct _D3DKMT_OUTPUTDUPLPRESENTFLAGS::$A409EE896D278F5C017A650FBAD844EC::$1BE8774737E2D873D5DADE2689676029 Value; // eax
  D3DKMT_HANDLE hIndirectContext; // edx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGCONTEXT *v9; // rbx
  D3DKMT_HANDLE v10; // ebx
  __int64 v11; // rax
  __int64 v12; // r9
  unsigned int v13; // ebx
  struct DXGADAPTER **v14; // rax
  int v15; // eax
  DXGCONTEXTBYHANDLE *v16; // rcx
  D3DKMT_HANDLE hContext; // edx
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct DXGDEVICE **v20; // rsi
  D3DKMT_HANDLE v21; // ebx
  __int64 CurrentProcess; // rax
  __int64 v23; // r9
  ULONG BroadcastContextCount; // ebx
  __int64 v25; // rbx
  _QWORD *Pool2; // rax
  ULONG v27; // ebx
  __int64 v28; // r15
  D3DKMT_HANDLE v29; // eax
  __int64 v30; // r9
  int v31; // ecx
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // r9
  struct DXGADAPTER *v36; // [rsp+50h] [rbp-79h] BYREF
  unsigned __int64 v37; // [rsp+58h] [rbp-71h] BYREF
  _QWORD v38[2]; // [rsp+60h] [rbp-69h] BYREF
  PVOID P; // [rsp+70h] [rbp-59h]
  _BYTE v40[32]; // [rsp+78h] [rbp-51h] BYREF
  unsigned int v41; // [rsp+98h] [rbp-31h]
  _BYTE v42[16]; // [rsp+A0h] [rbp-29h] BYREF
  _BYTE v43[24]; // [rsp+B0h] [rbp-19h] BYREF
  _QWORD v44[6]; // [rsp+C8h] [rbp-1h] BYREF
  char v45; // [rsp+F8h] [rbp+2Fh]
  struct DXGCONTEXT *v46; // [rsp+130h] [rbp+67h] BYREF

  Value = (struct _D3DKMT_OUTPUTDUPLPRESENTFLAGS::$A409EE896D278F5C017A650FBAD844EC::$1BE8774737E2D873D5DADE2689676029)a1->Flags.Value;
  v36 = 0LL;
  if ( (*(_BYTE *)&Value & 8) == 0 )
  {
LABEL_8:
    hContext = a1->hContext;
    v46 = 0LL;
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v42, hContext, a2, &v46, 0, 1);
    v20 = (struct DXGDEVICE **)v46;
    if ( !v46 )
    {
      v21 = a1->hContext;
      CurrentProcess = PsGetCurrentProcess(v19, v18);
      v23 = v21;
      v13 = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, CurrentProcess, v23);
LABEL_46:
      v16 = (DXGCONTEXTBYHANDLE *)v42;
      goto LABEL_47;
    }
    if ( !v36 )
    {
      DXGADAPTER_REFERENCE::Assign(&v36, *(struct DXGADAPTER **)(*((_QWORD *)v46 + 2) + 1880LL));
    }
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v38, v20[2]);
    BroadcastContextCount = a1->BroadcastContextCount;
    if ( BroadcastContextCount > 0x40 )
    {
      v13 = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)v20, -1073741811LL);
LABEL_44:
      if ( v38[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v38);
      }
      goto LABEL_46;
    }
    v25 = BroadcastContextCount + 1;
    P = 0LL;
    v41 = 0;
    if ( (unsigned int)v25 <= 4 )
    {
      Pool2 = v40;
      P = v40;
      if ( (_DWORD)v25 )
      {
        memset(v40, 0, 8LL * (unsigned int)v25);
        Pool2 = P;
      }
    }
    else
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v25 < 8 )
      {
LABEL_20:
        WdLogSingleEntry1(3LL, 2714LL);
        v13 = -1073741801;
LABEL_40:
        if ( P != v40 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v41 = 0;
        goto LABEL_44;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v25, 'KgxD');
      P = Pool2;
    }
    v41 = v25;
    if ( !Pool2 )
    {
      goto LABEL_20;
    }
    *Pool2 = v20;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v43, a2);
    v27 = 0;
    if ( !a1->BroadcastContextCount )
    {
LABEL_32:
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v43);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
        (__int64)v44,
        P,
        v41,
        v34,
        1);
      if ( v45 )
      {
        if ( v44[0] )
        {
          WdLogSingleEntry1(3LL, 2768LL);
          v13 = -1073741811;
        }
        else
        {
          WdLogSingleEntry1(3LL, 2763LL);
          v13 = -1073741801;
        }
      }
      else
      {
        v13 = OutputDuplPresentInternal(v36, (struct DXGCONTEXT *)v20, a1, (struct DXGCONTEXT **)P);
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v44);
      goto LABEL_40;
    }
    while ( 1 )
    {
      v28 = v27;
      v29 = (a1->BroadcastContext[v27] >> 6) & 0xFFFFFF;
      if ( v29 < *((_DWORD *)a2 + 74) )
      {
        v30 = *((_QWORD *)a2 + 35);
        if ( ((a1->BroadcastContext[v27] >> 25) & 0x60) == (*(_BYTE *)(v30 + 16LL * v29 + 8) & 0x60)
          && (*(_DWORD *)(v30 + 16LL * v29 + 8) & 0x2000) == 0 )
        {
          v31 = *(_DWORD *)(v30 + 16LL * v29 + 8) & 0x1F;
          if ( v31 )
          {
            if ( v31 == 7 )
            {
              v32 = *(_QWORD *)(v30 + 16LL * v29);
              goto LABEL_29;
            }
            WdLogSingleEntry1(2LL, 316LL);
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v32 = 0LL;
LABEL_29:
      *((_QWORD *)P + ++v27) = v32;
      v33 = *((_QWORD *)P + v27);
      if ( !v33 || *(struct DXGDEVICE **)(v33 + 16) != v20[2] )
      {
        v13 = -1073741811;
        WdLogSingleEntry4(2LL, (__int64)v20, a1->BroadcastContext[v28], v28, -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
          (__int64)v20,
          a1->BroadcastContext[v28],
          v28,
          -1073741811LL,
          0LL);
        DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v43);
        goto LABEL_40;
      }
      if ( v27 >= a1->BroadcastContextCount )
      {
        goto LABEL_32;
      }
    }
  }
  hIndirectContext = a1->hIndirectContext;
  v46 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v38, hIndirectContext, a2, &v46, 0, 1);
  v9 = v46;
  if ( v46 )
  {
    v14 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v36);
    v15 = OutputDuplPreIndirectPresent(*((struct DXGDEVICE **)v9 + 2), a1->VidPnSourceId, v14, &v37);
    if ( v15 < 0 )
    {
      v13 = v15;
      goto LABEL_6;
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v38);
    goto LABEL_8;
  }
  v10 = a1->hIndirectContext;
  v11 = PsGetCurrentProcess(v8, v7);
  v12 = v10;
  v13 = -1073741811;
  WdLogSingleEntry3(3LL, -1073741811LL, v11, v12);
LABEL_6:
  v16 = (DXGCONTEXTBYHANDLE *)v38;
LABEL_47:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE(v16);
  DXGADAPTER_REFERENCE::Assign(&v36, 0LL);
  return v13;
}
