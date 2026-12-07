/*
 * XREFs of ?CitpLastInputUpdate@@YAXGI@Z
 * Callers:
 *     ?CitpSetOtherInputInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     CitLastInputUpdate
 * Callees:
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpProcessInfoIsValid@@YA_NPEAU_CIT_PROCESS@@@Z
 *     ?CitpStatIncrement@@YAXPEAGG@Z
 *     ?OnUserActiveEvent@CIT_USER_ACTIVE_TRACKER@@QEAAXI@Z
 */

void __fastcall CitpLastInputUpdate(unsigned __int16 a1, unsigned int a2)
{
  unsigned int v2; // esi
  ULONG64 v3; // r8
  int v4; // edi
  struct _CIT_IMPACT_CONTEXT *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rdi
  const char *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  struct tagPROCESSINFO *v11; // rcx
  struct _CIT_PROCESS ***v12; // rax
  struct _CIT_PROCESS ***v13; // rdi
  struct _CIT_INTERACTION_SUMMARY *v14; // rbp
  _WORD *v15; // rbx
  __int64 v16; // rax
  unsigned int Buffer; // [rsp+58h] [rbp+10h] BYREF

  Buffer = a2;
  v2 = a1;
  LODWORD(v3) = a2;
  if ( a1 == 32 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    if ( a2 - SharedUserData.LastSystemRITEventTickCount > 0x3E8 )
    {
      RtlSetSystemGlobalData(GlobalDataIdLastSystemRITEventTickCount, &Buffer, 4u);
      LODWORD(v3) = Buffer;
    }
  }
  if ( xmmword_1C028BD20 )
  {
    if ( (unsigned int)v3 < *((_DWORD *)&xmmword_1C028BD20 + 2) )
    {
      v3 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      Buffer = v3;
    }
    v5 = xmmword_1C028BD20;
    *((_DWORD *)&xmmword_1C028BD20 + 2) = v3;
    CIT_USER_ACTIVE_TRACKER::OnUserActiveEvent((struct _CIT_IMPACT_CONTEXT *)((char *)xmmword_1C028BD20 + 228), v3);
    if ( !v4 )
    {
      CIT_USER_ACTIVE_TRACKER::OnUserActiveEvent((struct _CIT_IMPACT_CONTEXT *)((char *)v5 + 204), Buffer);
    }
    v6 = *((_QWORD *)v5 + 15);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 944);
      if ( CitpProcessInfoIsValid((struct _CIT_PROCESS *)v7)
        && CitpProcessInfoIsValid(*(struct _CIT_PROCESS **)(v7 + 24))
        && (v11 = *(struct tagPROCESSINFO **)(v9 + 8)) != 0LL
        && v11 != (struct tagPROCESSINFO *)v8 )
      {
        v12 = (struct _CIT_PROCESS ***)CitpProcessEnsureContext(v11, v8);
        v13 = v12;
        if ( v12 )
        {
          v14 = CitpInteractionSummaryEnsure(v5, v12, 1);
          v15 = v13 + 12;
          if ( Buffer - *((_DWORD *)v13 + 23) > 0x3E8 )
          {
            *((_DWORD *)v13 + 23) = Buffer;
            *v15 = 0;
            if ( v14 )
            {
              CitpStatIncrement((unsigned __int16 *)v14 + 16, 1);
            }
            PsUpdateComponentPower((__int64)*v13[1], 9LL, 0LL);
          }
          if ( v14 && ((unsigned __int16)v2 & *v15) == 0 )
          {
            if ( v2 > 0x200 )
            {
              switch ( v2 )
              {
                case 0x400u:
                  PsUpdateComponentPower((__int64)*v13[1], 13LL, 0LL);
                  v16 = 38LL;
                  goto LABEL_68;
                case 0x800u:
                  PsUpdateComponentPower((__int64)*v13[1], 14LL, 0LL);
                  v16 = 42LL;
                  goto LABEL_68;
                case 0x1000u:
                  v16 = 48LL;
                  goto LABEL_68;
                case 0x2000u:
                  v16 = 52LL;
                  goto LABEL_68;
                case 0x4000u:
                  v16 = 60LL;
                  goto LABEL_68;
                case 0x8000u:
                  v16 = 54LL;
                  goto LABEL_68;
              }
            }
            else
            {
              switch ( v2 )
              {
                case 0x200u:
                  PsUpdateComponentPower((__int64)*v13[1], 13LL, 0LL);
                  v16 = 36LL;
                  goto LABEL_68;
                case 1u:
                  PsUpdateComponentPower((__int64)*v13[1], 13LL, 0LL);
                  v16 = 34LL;
                  goto LABEL_68;
                case 2u:
                  PsUpdateComponentPower((__int64)*v13[1], 14LL, 0LL);
                  v16 = 40LL;
                  goto LABEL_68;
                case 4u:
                  v16 = 46LL;
                  goto LABEL_68;
                case 8u:
                  v16 = 50LL;
                  goto LABEL_68;
                case 0x10u:
                  v16 = 44LL;
                  goto LABEL_68;
                case 0x80u:
                  v16 = 56LL;
                  goto LABEL_68;
                case 0x100u:
                  v16 = 58LL;
LABEL_68:
                  CitpStatIncrement((unsigned __int16 *)((char *)v14 + v16), 1);
                  *v15 |= v2;
                  break;
              }
            }
          }
        }
      }
      else
      {
        if ( Buffer - *(_DWORD *)(v7 + 100) > 0x3E8 )
        {
          *(_DWORD *)(v7 + 100) = Buffer;
          *(_WORD *)(v7 + 106) = 0;
          CitpStatIncrement((unsigned __int16 *)v5 + 70, 1);
          PsUpdateComponentPower(**((_QWORD **)v5 + 15), 9LL, 1LL);
        }
        if ( ((unsigned __int16)v2 & *(_WORD *)(v7 + 106)) == 0 )
        {
          if ( v2 <= 0x200 )
          {
            switch ( v2 )
            {
              case 0x200u:
                PsUpdateComponentPower(**((_QWORD **)v5 + 15), 13LL, 1LL);
                v10 = 144LL;
                break;
              case 1u:
                PsUpdateComponentPower(**((_QWORD **)v5 + 15), 13LL, 1LL);
                v10 = 142LL;
                break;
              case 2u:
                PsUpdateComponentPower(**((_QWORD **)v5 + 15), 14LL, 1LL);
                v10 = 148LL;
                break;
              case 4u:
                v10 = 154LL;
                break;
              case 8u:
                v10 = 158LL;
                break;
              case 0x10u:
                v10 = 152LL;
                break;
              case 0x80u:
                v10 = 164LL;
                break;
              case 0x100u:
                v10 = 166LL;
                break;
              default:
                return;
            }
          }
          else
          {
            switch ( v2 )
            {
              case 0x400u:
                PsUpdateComponentPower(**((_QWORD **)v5 + 15), 13LL, 1LL);
                v10 = 146LL;
                break;
              case 0x800u:
                PsUpdateComponentPower(**((_QWORD **)v5 + 15), 14LL, 1LL);
                v10 = 150LL;
                break;
              case 0x1000u:
                v10 = 156LL;
                break;
              case 0x2000u:
                v10 = 160LL;
                break;
              case 0x4000u:
                v10 = 168LL;
                break;
              case 0x8000u:
                v10 = 162LL;
                break;
              default:
                return;
            }
          }
          CitpStatIncrement((unsigned __int16 *)((char *)v5 + v10), 1);
          *(_WORD *)(v7 + 106) |= v2;
        }
      }
    }
  }
}
