/*
 * XREFs of ?IsInDeadzone@RIMDeadzone@@QEAAHPEAUtagHPD_CONTACT@@@Z
 * Callers:
 *     rimAbIsContactSuppressedByDeviceDeadzones
 * Callees:
 *     ?_GetAngle@RIMDeadzone@@CAKUtagPOINT@@0@Z
 *     ?_IsAngleWithinRange@RIMDeadzone@@CAHKKUtagRIMDEADZONE_RANGE@@@Z
 *     ?UpdateTelemetryBuffer@DeadzonePalmTelemetry@@QEAAXKKH@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtInRect
 */

__int64 __fastcall RIMDeadzone::IsInDeadzone(RIMDeadzone *this, POINT *a2)
{
  unsigned int v4; // ebp
  __int64 v5; // r15
  int v6; // ecx
  int v7; // ecx
  unsigned int v8; // esi
  DeadzonePalmTelemetry *v9; // rcx
  unsigned int Angle; // r13d
  unsigned int v11; // r12d
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  DeadzonePalmTelemetry *v16; // rcx
  struct tagPOINT v18; // [rsp+60h] [rbp+8h]
  struct tagPOINT v19; // [rsp+68h] [rbp+10h]

  if ( *((_DWORD *)this + 2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 572);
  }
  v4 = 0;
  if ( (a2[335].y & 4) != 0 || (v5 = 1LL, (a2[305].y & 4) == 0) )
  {
    v5 = 0LL;
  }
  v6 = *((_DWORD *)this + 4);
  if ( v6 && *((_DWORD *)this + 10) )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v19.x = a2[309].x / 100;
        v19.y = a2[309].y / 100;
        v18.x = *((_DWORD *)this + 11) / 100;
        v18.y = *((_DWORD *)this + 12) / 100;
        v8 = (v19.x - v18.x) * (v19.x - v18.x) + (v19.y - v18.y) * (v19.y - v18.y);
        Angle = RIMDeadzone::_GetAngle(v19, v18);
        v11 = 0;
        if ( *((_DWORD *)this + 8) )
        {
          while ( 1 )
          {
            v12 = *(_QWORD *)(*((_QWORD *)this + 3) + 24LL * v11);
            v13 = SGDGetUserSessionState(v9);
            if ( RIMDeadzone::_IsAngleWithinRange(Angle, *(_DWORD *)(v13 + 464), v12) )
            {
              v14 = *((_QWORD *)this + 3);
              v15 = 0LL;
              if ( *(_DWORD *)(v14 + 24LL * v11 + 16) )
              {
                break;
              }
            }
LABEL_20:
            if ( ++v11 >= *((_DWORD *)this + 8) )
            {
              return v4;
            }
          }
          while ( 1 )
          {
            v9 = *(DeadzonePalmTelemetry **)(v14 + 24LL * v11 + 8);
            if ( v8 >= *((_DWORD *)v9 + 2 * v15) / 0x64u * (*((_DWORD *)v9 + 2 * v15) / 0x64u)
              && v8 < *((_DWORD *)v9 + 2 * v15 + 1) / 0x64u * (*((_DWORD *)v9 + 2 * v15 + 1) / 0x64u) )
            {
              break;
            }
            if ( v5 )
            {
              v9 = (DeadzonePalmTelemetry *)*((_QWORD *)this + 7);
              if ( v9 )
              {
                if ( v8 < 0x57E4 )
                {
                  DeadzonePalmTelemetry::UpdateTelemetryBuffer(v9, v8, Angle, 0);
                }
              }
            }
            v14 = *((_QWORD *)this + 3);
            v15 = (unsigned int)(v15 + 1);
            if ( (unsigned int)v15 >= *(_DWORD *)(v14 + 24LL * v11 + 16) )
            {
              goto LABEL_20;
            }
          }
          v4 = 1;
          if ( v5 )
          {
            v16 = (DeadzonePalmTelemetry *)*((_QWORD *)this + 7);
            if ( v16 )
            {
              DeadzonePalmTelemetry::UpdateTelemetryBuffer(v16, v8, Angle, 1);
            }
          }
        }
      }
    }
    else
    {
      return PtInRect((const RECT *)((char *)this + 24), a2[309]);
    }
  }
  return v4;
}
