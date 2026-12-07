/*
 * XREFs of ?HamSrvQueryActiveAppsInPackage@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KKPEAPEAPEAGPEAK@Z
 * Callers:
 *     HamRpcSrvServicingQueryActiveAppsInPackage
 * Callees:
 *     ??$RmpArrayGrow@PEAG@@YAJPEAPEAPEAGPEAKK@Z
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampAppAcquireLockShared@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetHasStartedWindow@@YAEPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppReleaseLockShared@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampClientPkgFindByPackageHandle@@YAPEAU_HAM_CLIENT_PACKAGE_CONTEXT@@PEAU_HAM_CLIENT_CONTEXT@@_K@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampPkgGetFirstApplication@@YAPEAU_HAM_APPLICATION@@PEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgIsPpleApplication@@YAEPEAU_HAM_APPLICATION@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 *     memset_0
 */

__int64 __fastcall HamSrvQueryActiveAppsInPackage(
        _RTL_SRWLOCK *a1,
        struct _HAM_CLIENT_PACKAGE_CONTEXT *a2,
        int a3,
        unsigned __int16 ***a4,
        unsigned int *a5)
{
  int v5; // r14d
  struct _HAM_CLIENT_PACKAGE_CONTEXT *v6; // rdi
  unsigned __int16 **v8; // rsi
  int v9; // r13d
  int v10; // r12d
  unsigned int v11; // r15d
  struct _HAM_CLIENT_PACKAGE_CONTEXT *v12; // rax
  struct _HAM_APPLICATION *i; // rax
  struct _HAM_APPLICATION *v14; // rdi
  int AumidFromKey; // ebx
  char *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  char *Heap; // rax
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  int v27; // r13d
  void **v28; // r12
  __int64 v29; // r13
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v31; // [rsp+44h] [rbp-BCh] BYREF
  int v32; // [rsp+48h] [rbp-B8h]
  int v33; // [rsp+4Ch] [rbp-B4h] BYREF
  int v34; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 **v35; // [rsp+58h] [rbp-A8h] BYREF
  struct _HAM_CLIENT_PACKAGE_CONTEXT *v36; // [rsp+60h] [rbp-A0h] BYREF
  struct _HAM_CLIENT_PACKAGE_CONTEXT *v37; // [rsp+68h] [rbp-98h]
  const wchar_t *v38; // [rsp+70h] [rbp-90h] BYREF
  struct _HAM_RC_TREE_NODE *v39; // [rsp+78h] [rbp-88h]
  unsigned __int16 ***v40; // [rsp+80h] [rbp-80h]
  unsigned int *v41; // [rsp+88h] [rbp-78h]
  _BYTE v42[144]; // [rsp+90h] [rbp-70h] BYREF
  char v43[272]; // [rsp+120h] [rbp+20h] BYREF

  v5 = a3;
  v32 = a3;
  v6 = a2;
  v37 = a2;
  v41 = a5;
  v40 = a4;
  memset_0(v42, 0, 0x88uLL);
  v31 = 0;
  if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 0x40) != 0 && (qword_1800E92C8 & 0x40) == qword_1800E92C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E92B0,
      byte_1800D54B9);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v42);
  v8 = 0LL;
  v33 = 0;
  v9 = 0;
  v35 = 0LL;
  v10 = 0;
  v11 = 0;
  if ( (v5 & 3) != v5 )
  {
    AumidFromKey = -1073741583;
    goto LABEL_17;
  }
  v12 = HampClientPkgFindByPackageHandle(a1, (unsigned __int64)v6);
  v36 = v12;
  if ( !v12 )
  {
    AumidFromKey = -1073741275;
    goto LABEL_17;
  }
  v39 = (struct _HAM_RC_TREE_NODE *)*((_QWORD *)v12 + 7);
  for ( i = HampPkgGetFirstApplication(v39); ; i = HamRcNodeGetSuccessor(v39, v14) )
  {
    v14 = i;
    if ( !i )
    {
      *v40 = v8;
      v8 = 0LL;
      AumidFromKey = 0;
      *v41 = v11;
LABEL_10:
      v16 = 0LL;
      goto LABEL_11;
    }
    if ( !HampPkgIsPpleApplication(i) )
    {
      if ( (v5 & 2) == 0
        || (HampAppAcquireLockShared((_RTL_SRWLOCK *)v14),
            v10 = (*((_DWORD *)v14 + 154) >> 25) & 7,
            v27 = *((_DWORD *)v14 + 155) >> 5,
            HampAppReleaseLockShared((_RTL_SRWLOCK *)v14),
            (v9 = v27 & 7) == 0)
        || !v10 )
      {
        if ( (v5 & 1) == 0 || HampAppGetHasStartedWindow(v14) )
        {
          break;
        }
      }
    }
LABEL_23:
    ;
  }
  v31 = 130;
  AumidFromKey = PsmGetAumidFromKey((__int64)v14 + 96, (__int64)&v31, (__int64)v43);
  if ( AumidFromKey < 0 )
  {
    goto LABEL_10;
  }
  Heap = (char *)HampAllocateHeap(2LL * v31);
  v16 = Heap;
  if ( Heap )
  {
    StringCchCopyW(Heap, v31, v43);
    v30 = v11 + 1;
    v22 = RmpArrayGrow<unsigned short *>((void **)&v35, (unsigned int *)&v33, v11 + 1);
    v8 = v35;
    AumidFromKey = v22;
    if ( v22 < 0 )
    {
      goto LABEL_11;
    }
    v26 = v11;
    v11 = v30;
    v35[v26] = (unsigned __int16 *)v16;
    if ( (unsigned int)dword_1800E92B0 > 5 )
    {
      v30 = v10;
      v38 = (const wchar_t *)((char *)v14 + 96);
      v34 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v23,
        byte_1800D56F0,
        v24,
        v25,
        &v38,
        (__int64)&v34,
        (__int64)&v30);
    }
    LOBYTE(v5) = v32;
    goto LABEL_23;
  }
  AumidFromKey = -1073741801;
LABEL_11:
  if ( v8 )
  {
    if ( v11 )
    {
      v28 = (void **)v8;
      v29 = v11;
      do
      {
        HampFreeHeap(*v28++);
        --v29;
      }
      while ( v29 );
    }
    HampFreeHeap(v8);
  }
  CemRcObjectDereference(v36);
  if ( v14 )
  {
    CemRcObjectDereference(v14);
  }
  if ( v16 )
  {
    HampFreeHeap(v16);
  }
  v6 = v37;
  v5 = v32;
LABEL_17:
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 8) != 0 && (qword_1800E92C8 & 8) == qword_1800E92C8 )
  {
    v34 = v11;
    v30 = v5;
    v36 = v6;
    v33 = AumidFromKey;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v17,
      byte_1800D5B03,
      v18,
      v19,
      (__int64)&v33,
      (__int64)&v36,
      (__int64)&v30,
      (__int64)&v34);
  }
  return (unsigned int)AumidFromKey;
}
