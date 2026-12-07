/*
 * XREFs of ?PairedBind@DXGCOMPOSITIONSURFACEPROXY@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?Enter@DXGCRITICALREGION@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?Leave@DXGCRITICALREGION@@QEAAXXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VailSendBindCompositionSurface@DXGSESSIONDATA@@QEAAJIHAEBUCSM_BUFFER_INFO@@IPEA_K@Z
 *     ?VailSendCreateBundleObjectByPointer@DXGSESSIONDATA@@QEAAJKPEAPEAXPEAI@Z
 *     ?VailSendDestroyBundleObject@DXGSESSIONDATA@@QEAAJI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGCOMPOSITIONSURFACEPROXY::PairedBind(
        DXGCOMPOSITIONSURFACEPROXY *this,
        struct CSM_BUFFER_INFO *a2,
        unsigned __int8 a3,
        unsigned __int64 *a4)
{
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v8; // rax
  DXGADAPTER *v9; // rbx
  struct DXGADAPTER *v10; // rbx
  unsigned int v11; // ebx
  DXGCOMPOSITIONSURFACEPROXY *v12; // rdi
  DXGCOMPOSITIONSURFACEPROXY *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct DXGPROCESS *Current; // r15
  __int64 v19; // rcx
  DXGSESSIONMGR *v20; // rdi
  unsigned int v21; // eax
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // r15
  __int64 v23; // rax
  unsigned int v24; // edx
  unsigned int i; // r8d
  __int64 v26; // rdx
  __int64 v27; // rcx
  void *v28; // rax
  void *v29; // rax
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r8
  _QWORD *v33; // rax
  int v34; // eax
  int v35; // eax
  __int64 v36; // rbx
  unsigned __int64 v37; // rax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v39; // rcx
  unsigned int v40; // eax
  char v43; // [rsp+54h] [rbp-ACh] BYREF
  char v44; // [rsp+55h] [rbp-ABh]
  unsigned int v45; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGADAPTER *v46; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v47; // [rsp+68h] [rbp-98h] BYREF
  char v48; // [rsp+70h] [rbp-90h]
  _BYTE v49[144]; // [rsp+80h] [rbp-80h] BYREF
  void *v50[32]; // [rsp+110h] [rbp+10h] BYREF

  memset(v50, 0, sizeof(v50));
  v45 = 0;
  v44 = 0;
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)&v43);
  Global = DXGGLOBAL::GetGlobal();
  v8 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)((char *)a2 + 176), (unsigned __int64 *)&v46);
  v9 = v8;
  if ( !v8 )
  {
    WdLogSingleEntry1(3LL, 1499LL);
LABEL_5:
    v11 = -1073741811;
    goto LABEL_37;
  }
  v46 = 0LL;
  DxgkpGetPairingAdapters(v8, 0, &v46, &v47, 0LL, 0LL, 0);
  DXGADAPTER::ReleaseReference(v9);
  v10 = v46;
  if ( !v46 )
  {
    WdLogSingleEntry1(3LL, 1520LL);
    goto LABEL_5;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v49, v46, 0LL);
  v12 = (DXGCOMPOSITIONSURFACEPROXY *)(int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v49, 0LL);
  DXGADAPTER::ReleaseReference(v10);
  if ( (int)v12 < 0 )
  {
    v13 = v12;
    v14 = (__int64)v10;
LABEL_35:
    WdLogSingleEntry2(3LL, v14, (__int64)v13);
    goto LABEL_36;
  }
  v15 = *(_QWORD *)((char *)v10 + 4572);
  COREADAPTERACCESS::Release((COREADAPTERACCESS *)v49);
  Current = DXGPROCESS::GetCurrent(v17, v16);
  if ( Current )
  {
    KeEnterCriticalRegion();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&v47, (struct DXGPROCESS *)((char *)Current + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v47);
    if ( *((_DWORD *)Current + 126) && (*((_DWORD *)Current + 106) & 4) != 0 )
    {
      if ( *((_BYTE *)Current + 600) )
      {
        v20 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
        if ( v20
          && (v21 = PsGetCurrentProcessSessionId(v19),
              (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v20, v21)) != 0LL) )
        {
          v23 = *((unsigned int *)this + 5);
          if ( (_DWORD)v23 && *((_BYTE *)this + 40) )
          {
            v24 = *((_DWORD *)a2 + 41);
            for ( i = 0; i < v24; v50[v27] = v28 )
            {
              v26 = 32LL * i;
              v27 = i++;
              v28 = *(void **)((char *)a2 + v26 + 168);
              *(_QWORD *)((char *)a2 + v26 + 168) = 0LL;
              *(_QWORD *)((char *)a2 + v26 + 176) = v15;
              v24 = *((_DWORD *)a2 + 41);
            }
            v29 = (void *)*((_QWORD *)a2 + 147);
            *((_QWORD *)a2 + 147) = 0LL;
            v50[v24] = v29;
            v30 = DXGSESSIONDATA::VailSendCreateBundleObjectByPointer(
                    SessionDataForSpecifiedSession,
                    v24 + 1,
                    v50,
                    &v45);
            LODWORD(v12) = v30;
            if ( v30 >= 0 )
            {
              v33 = (_QWORD *)WdLogNewEntry5_WdTrace(v31);
              v33[3] = *((unsigned int *)this + 5);
              v33[4] = this;
              v33[5] = a3;
              v33[6] = *((_QWORD *)a2 + 1);
              v34 = DXGSESSIONDATA::VailSendBindCompositionSurface(
                      SessionDataForSpecifiedSession,
                      *((_DWORD *)this + 5),
                      a3,
                      a2,
                      v45,
                      a4);
              LODWORD(v12) = v34;
              if ( v34 < 0 )
              {
                WdLogSingleEntry5(3LL, *((unsigned int *)this + 5), (__int64)this, a3, *((_QWORD *)a2 + 1), v34);
              }
            }
            else
            {
              WdLogSingleEntry2(3LL, v30, (__int64)this);
            }
            if ( v45 )
            {
              v35 = DXGSESSIONDATA::VailSendDestroyBundleObject(SessionDataForSpecifiedSession, v45, v32);
              if ( v35 < 0 )
              {
                v36 = v35;
                WdLogSingleEntry2(2LL, v35, (__int64)this);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed SendDestroyBundleObject Returning 0x%I64x",
                  v36,
                  (__int64)this,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            if ( (int)v12 >= 0 )
            {
              *((_BYTE *)this + 41) = 1;
              v37 = *a4;
              ++*((_DWORD *)this + 14);
              *((_QWORD *)this + 6) = v37;
            }
          }
          else
          {
            LODWORD(v12) = -1073741823;
            WdLogSingleEntry4(2LL, -1073741823LL, v23, *((unsigned __int8 *)this + 40), (__int64)this);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"PairedBind is called without promote Returning  0x%I64x",
              -1073741823LL,
              *((unsigned int *)this + 5),
              *((unsigned __int8 *)this + 40),
              (__int64)this,
              0LL);
          }
        }
        else
        {
          LODWORD(v12) = -1073741811;
          CurrentProcessSessionId = PsGetCurrentProcessSessionId(v19);
          WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
          v40 = PsGetCurrentProcessSessionId(v39);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
            v40,
            -1073741811LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        LODWORD(v12) = -2147483611;
        WdLogSingleEntry1(3LL, -2147483611LL);
      }
    }
    KeLeaveCriticalRegion();
    if ( v48 )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v47);
    }
    if ( (int)v12 >= 0 )
    {
      goto LABEL_36;
    }
    v14 = (int)v12;
    v13 = this;
    goto LABEL_35;
  }
  WdLogSingleEntry1(2LL, -1073741811LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid process context. Returning 0x%I64x",
    -1073741811LL,
    0LL,
    0LL,
    0LL,
    0LL);
  LODWORD(v12) = -1073741811;
LABEL_36:
  v11 = (unsigned int)v12;
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v49);
LABEL_37:
  if ( v44 )
  {
    DXGCRITICALREGION::Leave((DXGCRITICALREGION *)&v43);
  }
  return v11;
}
