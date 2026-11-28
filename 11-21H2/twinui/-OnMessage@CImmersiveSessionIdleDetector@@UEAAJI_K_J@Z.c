/*
 * XREFs of ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18003BE40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSessionConnected@@YA_NXZ @ 0x180039290 (-IsSessionConnected@@YA_NXZ.c)
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x18003C968 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 *     ??$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z @ 0x1803E503C (--$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::OnMessage(
        CImmersiveSessionIdleDetector *this,
        int a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int64 v5; // rax
  CImmersiveSessionIdleDetector *v6; // rcx
  char v8; // di
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // eax

  if ( a2 != 536 )
  {
    if ( a2 != 689 )
      return 0LL;
    v8 = 0;
    if ( a3 > 8 )
      return 0LL;
    v9 = a3 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 3;
            if ( v13 )
            {
              if ( v13 != 1 )
                return 0LL;
              *((_BYTE *)this + 18) = 0;
            }
            else
            {
              *((_BYTE *)this + 18) = 1;
            }
            goto LABEL_22;
          }
          *((_DWORD *)this + 6) &= ~2u;
        }
        else
        {
          *((_DWORD *)this + 6) |= 2u;
        }
      }
      else
      {
        *((_DWORD *)this + 6) &= ~1u;
      }
    }
    else
    {
      *((_DWORD *)this + 6) |= 1u;
    }
    v8 = 1;
LABEL_22:
    v14 = *((_DWORD *)this + 6);
    if ( (v14 & 3) != 0 )
    {
      v14 &= ~4u;
      *((_DWORD *)this + 6) = v14;
    }
    if ( (v14 & 3) == 3 )
      WindowMessageServiceTelemetry::OutOfOrderSessionNotificationsDetected<bool &>((char *)this + 21);
    if ( v8 )
      *((_BYTE *)this + 19) = IsSessionConnected() == 0;
    v6 = (CImmersiveSessionIdleDetector *)((char *)this - 96);
    goto LABEL_11;
  }
  if ( a3 == 4 )
  {
    *((_BYTE *)this + 17) = 1;
    goto LABEL_10;
  }
  if ( a3 == 18 )
  {
    *((_BYTE *)this + 17) = 0;
    goto LABEL_10;
  }
  if ( a3 == 32787 && a4 )
  {
    v5 = *(_QWORD *)a4 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
      v5 = *(_QWORD *)(a4 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
    if ( !v5 )
    {
      *((_BYTE *)this + 20) = *(_DWORD *)(a4 + 20) == 0;
LABEL_10:
      v6 = (CImmersiveSessionIdleDetector *)((char *)this - 96);
LABEL_11:
      CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(v6);
    }
  }
  return 0LL;
}
