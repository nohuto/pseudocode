/*
 * XREFs of ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 * Callers:
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I@Z
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGADAPTERSYNCOBJECT@@QEAA@XZ
 *     ??1DXGSYNCOBJECT@@IEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Destroy@DXGSYNCOBJECTCA@@QEAAXXZ
 *     ?DestroyPeriodicFrameNotification@DXGSYNCOBJECT@@QEAAXXZ
 *     ?FreeHandle@DXGGLOBAL@@QEAAXI@Z
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Stop@DXGADAPTERSYNCOBJECT@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSYNCOBJECT::Destroy(DXGSYNCOBJECT *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  DXGADAPTERSYNCOBJECT *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rax
  _BYTE v9[24]; // [rsp+50h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    WdLogSingleEntry1(1LL, 2050LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_cReference == 0", 2050LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this + 50) == 6 )
  {
    DXGSYNCOBJECT::DestroyPeriodicFrameNotification(this);
  }
  v4 = *((unsigned int *)this + 20);
  if ( (_DWORD)v4 )
  {
    if ( (*((_DWORD *)this + 71) & 0x10) != 0 )
    {
      DXGPROCESS::FreeHandleSafe(*((DXGPROCESS **)this + 36), v4);
    }
    else
    {
      DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v9);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
      DXGGLOBAL::FreeHandle(*((struct _KTHREAD ***)this + 2), *((_DWORD *)this + 20));
      if ( v9[8] )
      {
        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v9);
      }
    }
    *((_DWORD *)this + 20) = 0;
  }
  if ( (*((_DWORD *)this + 51) & 4) != 0 )
  {
    DXGSYNCOBJECTCA::Destroy(this, v4, a3);
    v5 = (DXGSYNCOBJECT *)((char *)this + 296);
  }
  else
  {
    v5 = (DXGSYNCOBJECT *)((char *)this + 296);
    DXGADAPTERSYNCOBJECT::Stop((DXGSYNCOBJECT *)((char *)this + 296), v4, a3);
  }
  Current = DXGPROCESS::GetCurrent(v7, v6);
  WdLogSingleEntry3(4LL, (__int64)this, *((unsigned int *)this + 20), (__int64)Current);
  if ( (*((_DWORD *)this + 51) & 4) == 0 )
  {
    DXGADAPTERSYNCOBJECT::~DXGADAPTERSYNCOBJECT(v5);
  }
  DXGSYNCOBJECT::~DXGSYNCOBJECT(this);
  operator delete(this);
}
