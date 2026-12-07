/*
 * XREFs of ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ
 *     ?IsSessionConnected@@YA_NXZ
 */

__int64 __fastcall CImmersiveSessionIdleDetector::OnMessage(
        CImmersiveSessionIdleDetector *this,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int64 v5; // rax
  CImmersiveSessionIdleDetector *v6; // rcx
  char v8; // di
  int v9; // eax

  if ( (_DWORD)a2 != 536 )
  {
    if ( (_DWORD)a2 != 689 )
    {
      return 0LL;
    }
    v8 = 0;
    if ( a3 > 8 )
    {
      return 0LL;
    }
    a3 = (unsigned int)(a3 - 1);
    if ( (_DWORD)a3 )
    {
      a3 = (unsigned int)(a3 - 1);
      if ( (_DWORD)a3 )
      {
        a3 = (unsigned int)(a3 - 1);
        if ( (_DWORD)a3 )
        {
          a3 = (unsigned int)(a3 - 1);
          if ( (_DWORD)a3 )
          {
            a3 = (unsigned int)(a3 - 3);
            if ( (_DWORD)a3 )
            {
              if ( (_DWORD)a3 != 1 )
              {
                return 0LL;
              }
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
    v9 = *((_DWORD *)this + 6);
    if ( (v9 & 3) != 0 )
    {
      v9 &= ~4u;
      *((_DWORD *)this + 6) = v9;
    }
    if ( (v9 & 3) == 3 )
    {
      WindowMessageServiceTelemetry::OutOfOrderSessionNotificationsDetected<bool &>((char *)this + 21);
    }
    if ( v8 )
    {
      *((_BYTE *)this + 19) = IsSessionConnected() == 0;
    }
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
    {
      v5 = *(_QWORD *)(a4 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
    }
    if ( !v5 )
    {
      *((_BYTE *)this + 20) = *(_DWORD *)(a4 + 20) == 0;
LABEL_10:
      v6 = (CImmersiveSessionIdleDetector *)((char *)this - 96);
LABEL_11:
      CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(v6, a2, a3, (int *)a4);
    }
  }
  return 0LL;
}
