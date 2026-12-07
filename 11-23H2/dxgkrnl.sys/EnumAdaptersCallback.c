/*
 * XREFs of ?EnumAdaptersCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U?$_tlgWrapSz@D@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@5555AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSz@D@@555@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 *     ?DxgIsRemoteSessionUsingWddmMonitors@@YAHXZ
 *     ?DxgIsSessionUsingWddmMonitors@@YAHXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayOnlyDriverPrecisePresentRegionPreference@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?VidSchIsGpuAccessBlocked@VIDSCH_EXPORT@@QEAA_NPEAU_VIDSCH_GLOBAL@@PEAVDXGPROCESS@@@Z
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall EnumAdaptersCallback(struct DXGADAPTER *this, _QWORD *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 CurrentProcessSessionId; // r14
  _DWORD *v8; // r13
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rbx
  struct DXGPROCESS *v13; // rax
  __int64 v14; // rcx
  __int64 Current; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r12
  __int64 v20; // rcx
  int v21; // r14d
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  const CHAR *v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // eax
  struct DXGPROCESS *v31; // rax
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // r12
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  _QWORD **v40; // r13
  _QWORD *v41; // rcx
  int v42; // eax
  struct DXGPROCESS *v43; // rax
  unsigned int v44; // eax
  __int64 v45; // rcx
  unsigned int v46; // eax
  DXGFASTMUTEX *v47; // [rsp+80h] [rbp-49h] BYREF
  char v48; // [rsp+88h] [rbp-41h]
  int v49; // [rsp+90h] [rbp-39h] BYREF
  int v50; // [rsp+94h] [rbp-35h] BYREF
  int v51; // [rsp+98h] [rbp-31h] BYREF
  int v52; // [rsp+9Ch] [rbp-2Dh] BYREF
  int v53; // [rsp+A0h] [rbp-29h] BYREF
  int v54; // [rsp+A4h] [rbp-25h] BYREF
  int v55; // [rsp+A8h] [rbp-21h] BYREF
  int v56; // [rsp+ACh] [rbp-1Dh] BYREF
  const CHAR *v57; // [rsp+B0h] [rbp-19h] BYREF
  void *v58; // [rsp+B8h] [rbp-11h] BYREF
  __int64 v59; // [rsp+C0h] [rbp-9h] BYREF
  _DWORD v60[2]; // [rsp+C8h] [rbp-1h] BYREF
  int *v61; // [rsp+D0h] [rbp+7h]
  _QWORD v62[2]; // [rsp+D8h] [rbp+Fh] BYREF
  char v63; // [rsp+E8h] [rbp+1Fh]
  __int16 v64; // [rsp+138h] [rbp+6Fh] BYREF
  unsigned int v65; // [rsp+140h] [rbp+77h] BYREF
  int v66; // [rsp+148h] [rbp+7Fh] BYREF

  v4 = 0;
  v6 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( v6 )
  {
    v48 = 0;
    CurrentProcessSessionId = (unsigned int)PsGetCurrentProcessSessionId(v5);
    v47 = (DXGFASTMUTEX *)(v6 + 88);
    if ( v6 == -88 )
    {
      WdLogSingleEntry1(1LL, 592LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *((struct _KTHREAD **)v47 + 3) == KeGetCurrentThread() )
    {
      WdLogSingleEntry1(1LL, 599LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 599LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGFASTMUTEX::Acquire(v47);
    v48 = 1;
    if ( (unsigned int)CurrentProcessSessionId < *(_DWORD *)(v6 + 80) )
    {
      _mm_lfence();
      v8 = *(_DWORD **)(*(_QWORD *)(v6 + 48) + 8 * CurrentProcessSessionId);
      v48 = 0;
      DXGFASTMUTEX::Release(v47);
    }
    else
    {
      DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)&v47);
      v8 = 0LL;
    }
    if ( v8 )
    {
      v62[1] = this;
      _InterlockedAdd64((volatile signed __int64 *)this + 3, 1uLL);
      v62[0] = -1LL;
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)this + 17, 0);
      _InterlockedAdd((volatile signed __int32 *)this + 38, 1u);
      v11 = *((_DWORD *)this + 50);
      v63 = 1;
      if ( v11 != 1 || *((_BYTE *)this + 2833) || (*((_DWORD *)this + 698) & 4) != 0 )
      {
        goto LABEL_18;
      }
      v12 = *((_QWORD *)this + 366);
      if ( v12
        && (v13 = DXGPROCESS::GetCurrent(v10, v9), !*(_BYTE *)(*(_QWORD *)(v12 + 16) + 209LL))
        && (unsigned __int8)VIDSCH_EXPORT::VidSchIsGpuAccessBlocked(
                              *(VIDSCH_EXPORT **)(v12 + 736),
                              *(struct _VIDSCH_GLOBAL **)(v12 + 744),
                              v13) )
      {
        Current = (__int64)DXGPROCESS::GetCurrent(v14, v9);
        v16 = (__int64)this;
        v17 = 4LL;
      }
      else
      {
        v20 = a2[3];
        if ( (v20 & 1) == 0 && (*((_DWORD *)this + 698) & 8) != 0 )
        {
          goto LABEL_18;
        }
        v21 = 2;
        if ( (v20 & 2) == 0 && !*((_QWORD *)this + 366) )
        {
          goto LABEL_18;
        }
        if ( (*((_BYTE *)this + 2891) & 2) != 0 && (*((_DWORD *)DXGPROCESS::GetCurrent(v20, v9) + 106) & 8) != 0 )
        {
          if ( (unsigned int)dword_1C013F918 > 5 && tlgKeywordOn((__int64)&dword_1C013F918, 0x400000000000LL) )
          {
            v24 = (*((_DWORD *)a2 + 6) >> 1) & 1;
            v49 = 0;
            v50 = v24;
            v51 = a2[3] & 1;
            v25 = *((_QWORD *)DXGPROCESS::GetCurrent(v23, v22) + 8);
            if ( v25 )
            {
              v28 = *(const CHAR **)(v25 + 96);
            }
            else
            {
              v28 = 0LL;
            }
            v57 = v28;
            v58 = (void *)*((_QWORD *)this + 227);
            v52 = *((_DWORD *)this + 107);
            v53 = *((_DWORD *)this + 106);
            v54 = *((_DWORD *)this + 105);
            v55 = *((_DWORD *)this + 104);
            v56 = *((_DWORD *)this + 103);
            v64 = 1;
            v59 = 0x2000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v25,
              byte_1C00A731E,
              v26,
              v27,
              (__int64)&v59,
              (__int64)&v64,
              (__int64)&v56,
              (__int64)&v55,
              (__int64)&v54,
              (__int64)&v53,
              (__int64)&v52,
              &v58,
              &v57,
              (__int64)&v51,
              (__int64)&v50,
              (__int64)&v49);
          }
          goto LABEL_18;
        }
        v29 = *((unsigned int *)a2 + 1);
        v30 = *((_DWORD *)a2 + 2) + 1;
        *((_DWORD *)a2 + 2) = v30;
        if ( *(_DWORD *)a2 < (unsigned int)v29 )
        {
          v65 = 0;
          v31 = DXGPROCESS::GetCurrent(v29, v9);
          v32 = DXGADAPTER::CreateHandle(this, v31, &v65);
          v18 = v32;
          if ( v32 >= 0 )
          {
            v35 = *(unsigned int *)a2;
            v36 = a2[2];
            v37 = 5 * v35;
            *(_DWORD *)a2 = v35 + 1;
            *(_DWORD *)(v36 + 4 * v37) = v65;
            *(_QWORD *)(v36 + 4 * v37 + 4) = *(_QWORD *)((char *)this + 404);
            *(_DWORD *)(v36 + 4 * v37 + 16) = 0;
            if ( (unsigned int)DxgIsSessionUsingWddmMonitors(v34, v33) )
            {
              v40 = (_QWORD **)(v8 + 4644);
              v41 = *v40;
              if ( *v40 == v40 )
              {
                goto LABEL_43;
              }
              while ( 1 )
              {
                v38 = (__int64)(v41 - 4);
                if ( *((_DWORD *)v41 - 6) == *((_DWORD *)this + 101) && *(_DWORD *)(v38 + 12) == *((_DWORD *)this + 102) )
                {
                  break;
                }
                v41 = (_QWORD *)*v41;
                if ( v41 == v40 )
                {
                  goto LABEL_43;
                }
              }
              if ( v41 == (_QWORD *)32 )
              {
LABEL_43:
                v42 = 0;
              }
              else
              {
                v42 = *(_DWORD *)(v38 + 108);
              }
              *(_DWORD *)(v36 + 4 * v37 + 12) = v42;
              if ( v42
                && (unsigned int)DxgIsRemoteSessionUsingWddmMonitors((__int64)v41, v38)
                && DXGADAPTER::IsFullWDDMAdapter(this) )
              {
                WdLogSingleEntry1(1LL, 925LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"(pAdapterInfo->NumOfSources == 0) || !DxgIsRemoteSessionUsingWddmMonitors() || !pAdapter->IsFullWDDMAdapter()",
                  925LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( !*((_QWORD *)this + 366) )
              {
                *(_DWORD *)(v36 + 4 * v37 + 16) = ADAPTER_DISPLAY::GetDisplayOnlyDriverPrecisePresentRegionPreference(*((ADAPTER_DISPLAY **)this + 365));
              }
            }
            else
            {
              v66 = 0;
              v61 = &v66;
              v60[0] = 2;
              v60[1] = 4;
              v43 = DXGPROCESS::GetCurrent(v39, v38);
              if ( (*(int (__fastcall **)(_DWORD *))(*((_QWORD *)v43 + 11) + 352LL))(v60) >= 0 )
              {
                v21 = v66;
              }
              else
              {
                WdLogSingleEntry1(3LL, 953LL);
              }
              if ( v21 != 0xFFFF && v8[4627] == *((_DWORD *)this + 101) && v8[4628] == *((_DWORD *)this + 102) )
              {
                *(_DWORD *)(v36 + 4 * v37 + 12) = v8[4629];
              }
              else
              {
                *(_DWORD *)(v36 + 4 * v37 + 12) = 0;
              }
            }
            goto LABEL_20;
          }
          WdLogSingleEntry2(2LL, (__int64)this, v32);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to open a handle on adapter 0x%I64x (ntStatus = 0x%I64x).",
            (__int64)this,
            v18,
            0LL,
            0LL,
            0LL);
LABEL_19:
          v4 = v18;
LABEL_20:
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v62);
          return v4;
        }
        if ( !a2[2] )
        {
LABEL_18:
          LODWORD(v18) = 0;
          goto LABEL_19;
        }
        Current = (unsigned int)v29;
        v16 = v30;
        v17 = 3LL;
      }
      WdLogSingleEntry2(v17, v16, Current);
      goto LABEL_18;
    }
  }
  v44 = PsGetCurrentProcessSessionId(v5);
  WdLogSingleEntry2(2LL, v44, -1073741811LL);
  v46 = PsGetCurrentProcessSessionId(v45);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
    v46,
    -1073741811LL,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
