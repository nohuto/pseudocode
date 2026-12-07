/*
 * XREFs of ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     HmgFreeFast
 *     HmgRemoveObject
 *     HmgShareUnlockRemoveObject
 * Callees:
 *     ?Get@ThreadRestrictNewHandlesRegion@@SAPEAV1@XZ
 *     ?GetEtwGdiHandleType@@YA?AW4EtwGdiHandleType@@E@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?ReleaseLockAndEntry@GdiHandleManager@@QEAAXPEAVOBJECT@@@Z
 *     Feature_1474291000__private_IsEnabledDeviceUsage
 *     HmgDecProcessHandleCount
 *     HmgDecProcessHandleCountFastOpt
 *     McTemplateK0pqqq_EtwWriteTransfer
 */

void __fastcall HANDLELOCK::vUnlockAndRelease(struct Gre::Base::SESSION_GLOBALS **this)
{
  int v2; // ebx
  unsigned int v3; // esi
  int EtwGdiHandleType; // ebp
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 v7; // r8
  struct ThreadRestrictNewHandlesRegion *v8; // rsi
  unsigned int v9; // ebp
  int v10; // ecx
  unsigned __int64 v11; // rax
  int v12; // ebp
  __int64 v13; // rcx
  __int64 v14; // rdx
  GdiHandleEntryDirectory **v15; // rbx
  struct OBJECT *v16; // rax
  unsigned int v17; // [rsp+28h] [rbp-20h]

  v2 = *((_DWORD *)*this + 2);
  v3 = v2 & 0xFFFFFFFE;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    HmgDecProcessHandleCountFastOpt(this[3], v3);
  }
  else
  {
    HmgDecProcessHandleCount(v3);
  }
  EtwGdiHandleType = GetEtwGdiHandleType(*((_BYTE *)*this + 14));
  v6 = *(_QWORD *)HANDLELOCK::pObj((HANDLELOCK *)this);
  if ( (Microsoft_Windows_Win32kEnableBits & 0x40000000000LL) != 0 )
  {
    v17 = *(_DWORD *)SGDGetUserSessionState(v5);
    McTemplateK0pqqq_EtwWriteTransfer(v17, &GdiDestroyHandle, v7, v6, EtwGdiHandleType, v17, v3);
  }
  if ( (unsigned int)Feature_1474291000__private_IsEnabledDeviceUsage() )
  {
    v8 = ThreadRestrictNewHandlesRegion::Get();
    if ( v8 )
    {
      v9 = *(_DWORD *)HANDLELOCK::pObj((HANDLELOCK *)this);
      v10 = (unsigned __int16)*(_DWORD *)HANDLELOCK::pObj((HANDLELOCK *)this);
      v11 = *((_QWORD *)v8 + 3);
      v12 = v10 | (v9 >> 8) & 0xFF0000;
      v13 = 0LL;
      if ( v11 )
      {
        v14 = *((_QWORD *)v8 + 5);
        while ( *(_DWORD *)(v14 + 4 * v13) != v12 )
        {
          if ( ++v13 >= v11 )
          {
            goto LABEL_14;
          }
        }
        *(_DWORD *)(v14 + 4 * v13) = *(_DWORD *)(v14 + 4 * v11 - 4);
        *(_DWORD *)(*((_QWORD *)v8 + 5) + 4LL * (*((_QWORD *)v8 + 3))-- - 4) = 0;
      }
    }
  }
LABEL_14:
  *((_BYTE *)*this + 14) = 0;
  *((_QWORD *)*this + 2) = 0LL;
  *((_DWORD *)*this + 2) = v2 & 1;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v15 = (GdiHandleEntryDirectory **)*((_QWORD *)this[3] + 1001);
  }
  else
  {
    v15 = *(GdiHandleEntryDirectory ***)(*(_QWORD *)(SGDGetSessionState() + 24) + 8008LL);
  }
  v16 = HANDLELOCK::pObj((HANDLELOCK *)this);
  GdiHandleManager::ReleaseLockAndEntry(v15, v16);
  *((_DWORD *)this + 2) = 0;
  *this = 0LL;
  KeLeaveCriticalRegion();
}
