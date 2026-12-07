/*
 * XREFs of ?HamSrvQueryActiveAppsInPackage@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KKPEAPEAPEAGPEAK@Z
 * Callers:
 *     HamRpcSrvServicingQueryActiveAppsInPackage
 * Callees:
 *     ??$RmpArrayGrow@PEAG@@YAJPEAPEAPEAGPEAKK@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ?HampAppAcquireLockShared@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetHasStartedWindow@@YAEPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppReleaseLockShared@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampClientPkgFindByPackageHandle@@YAPEAU_HAM_CLIENT_PACKAGE_CONTEXT@@PEAU_HAM_CLIENT_CONTEXT@@_K@Z
 *     ?HampPkgAcquireLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 *     CemRcTableGetFirst
 */

__int64 __fastcall HamSrvQueryActiveAppsInPackage(
        struct _HAM_CLIENT_CONTEXT *a1,
        struct _HAM_CLIENT_PACKAGE_CONTEXT *a2,
        int a3,
        unsigned __int16 ***a4,
        unsigned int *a5)
{
  struct _HAM_CLIENT_PACKAGE_CONTEXT *v6; // r14
  PVOID *v8; // rdi
  unsigned int v9; // r15d
  struct _HAM_CLIENT_PACKAGE_CONTEXT *v10; // rax
  unsigned __int64 First; // rax
  __int64 v12; // rdx
  struct _HAM_RC_TREE_NODE *Successor; // rbx
  int AumidFromKey; // esi
  char *v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  _RTL_SRWLOCK *v20; // rsi
  __int64 v21; // rdx
  _QWORD *Ptr; // rax
  bool v23; // r14
  __int64 v24; // rdx
  __int64 v25; // rdx
  int v26; // esi
  char *Heap; // rax
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // r12
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v32; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v33; // [rsp+4Ch] [rbp-B4h] BYREF
  struct _HAM_CLIENT_PACKAGE_CONTEXT *v34; // [rsp+50h] [rbp-B0h] BYREF
  struct _HAM_CLIENT_PACKAGE_CONTEXT *v35; // [rsp+58h] [rbp-A8h] BYREF
  struct _HAM_RC_TREE_NODE *v36; // [rsp+60h] [rbp-A0h]
  unsigned __int16 ***v37; // [rsp+68h] [rbp-98h]
  unsigned int *v38; // [rsp+70h] [rbp-90h]
  char v39[144]; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+110h] [rbp+10h] BYREF
  char v41[272]; // [rsp+130h] [rbp+30h] BYREF

  v37 = a4;
  v6 = a2;
  v34 = a2;
  v38 = a5;
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C0941,
      0LL,
      0LL,
      2u,
      &v40);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v39);
  P = 0LL;
  v33 = 0;
  v8 = 0LL;
  v9 = 0;
  if ( (a3 & 3) == a3 )
  {
    v10 = HampClientPkgFindByPackageHandle(a1, (__int64)v6);
    v35 = v10;
    if ( v10 )
    {
      v36 = (struct _HAM_RC_TREE_NODE *)*((_QWORD *)v10 + 7);
      First = CemRcTableGetFirst((_RTL_SRWLOCK *)v36 + 5);
      if ( First )
      {
        Successor = (struct _HAM_RC_TREE_NODE *)First;
        do
        {
          v20 = (_RTL_SRWLOCK *)*((_QWORD *)Successor + 11);
          HampPkgAcquireLockShared(v20, v12);
          Ptr = v20[41].Ptr;
          if ( Ptr )
          {
            v23 = Ptr[99] == (_QWORD)Successor;
          }
          else
          {
            v23 = 0;
          }
          HampPkgReleaseLockShared(v20, v21);
          if ( !v23 )
          {
            if ( (a3 & 2) == 0 )
            {
              goto LABEL_46;
            }
            HampAppAcquireLockShared((_RTL_SRWLOCK *)Successor, v24);
            if ( (*((_BYTE *)Successor + 620) & 0xE0) == 0 || (v26 = 0, (*((_DWORD *)Successor + 154) & 0xE000000) == 0) )
            {
              v26 = 1;
            }
            HampAppReleaseLockShared((_RTL_SRWLOCK *)Successor, v25);
            if ( v26 )
            {
LABEL_46:
              if ( (a3 & 1) == 0 || HampAppGetHasStartedWindow(Successor) )
              {
                v32 = 130;
                AumidFromKey = PsmGetAumidFromKey((__int64)Successor + 96, (__int64)&v32, (__int64)v41);
                if ( AumidFromKey < 0 )
                {
                  goto LABEL_8;
                }
                Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v32);
                v15 = Heap;
                if ( !Heap )
                {
                  v8 = (PVOID *)P;
                  AumidFromKey = -1073741801;
                  goto LABEL_9;
                }
                StringCchCopyW(Heap, v32, v41);
                v28 = RmpArrayGrow<unsigned short *>(&P, &v33, v9 + 1);
                v8 = (PVOID *)P;
                AumidFromKey = v28;
                if ( v28 < 0 )
                {
                  goto LABEL_9;
                }
                v29 = v9++;
                *((_QWORD *)P + v29) = v15;
              }
            }
          }
          Successor = HamRcNodeGetSuccessor(v36, Successor);
        }
        while ( Successor );
      }
      Successor = 0LL;
      P = 0LL;
      AumidFromKey = 0;
      *v37 = (unsigned __int16 **)v8;
      v8 = 0LL;
      *v38 = v9;
LABEL_8:
      v15 = 0LL;
LABEL_9:
      if ( v8 )
      {
        if ( v9 )
        {
          v30 = v9;
          do
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v8++);
            --v30;
          }
          while ( v30 );
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      }
      CemRcObjectDereference(v35);
      if ( Successor )
      {
        CemRcObjectDereference(Successor);
      }
      if ( v15 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
      }
      v6 = v34;
    }
    else
    {
      AumidFromKey = -1073741275;
    }
  }
  else
  {
    AumidFromKey = -1073741583;
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v33 = v9;
    LODWORD(v34) = a3;
    v35 = v6;
    LODWORD(P) = AumidFromKey;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v16,
      byte_1800C1A1C,
      v17,
      v18,
      (__int64)&P,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v33);
  }
  return (unsigned int)AumidFromKey;
}
