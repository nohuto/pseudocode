/*
 * XREFs of ?ProcessLPCCommand@CDwmAppHost@@AEAAJPEAUIPortMessage@@PEBUPORT_CONTEXT@@PEAH2@Z
 * Callers:
 *     ?s_LpcCommandHandler@CDwmAppHost@@CAJPEAUIPortMessage@@PEBUPORT_CONTEXT@@PEAH2@Z
 * Callees:
 *     ?LpcNotifySettingsChange@CDwmAppHost@@AEAAJK@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateUserLogon@CSettingsManager@@QEAAXPEAUHKEY__@@00_N@Z
 *     ?Shutdown@CDwmAppHost@@QEAAXJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     IsDWMGhostHandleGhostMsgPresent
 */

__int64 __fastcall CDwmAppHost::ProcessLPCCommand(
        CDwmAppHost *this,
        struct IPortMessage *a2,
        const struct PORT_CONTEXT *a3,
        int *a4,
        int *a5)
{
  DWORD v7; // ebx
  __int64 v8; // rax
  __int64 v9; // r10
  __int16 v10; // dx
  CDwmAppHost *v11; // rcx
  unsigned int v12; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  signed __int32 v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  CDwmAppHost *v20; // rcx

  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(struct IPortMessage *))(*(_QWORD *)a2 + 16LL))(a2);
  v9 = v8;
  v10 = *(_WORD *)(v8 + 4) >> 15;
  *a4 = 1;
  *a5 = 0;
  v11 = (CDwmAppHost *)((*(unsigned __int16 *)(v8 + 4) & 0xFFFF00FF) - 1);
  if ( (*(unsigned __int16 *)(v8 + 4) & 0xFFFF00FF) == 1 )
  {
    v17 = *(_DWORD *)(v8 + 40);
    if ( v17 < 0x40000035 && v17 >= 0x20000004 )
    {
      goto LABEL_5;
    }
    v18 = v17 - 536870913;
    if ( v18 )
    {
      v19 = v18 - 2;
      if ( v19 )
      {
        if ( v19 != 536870962 )
        {
          goto LABEL_5;
        }
        if ( (_BYTE)v10 && IsDWMGhostHandleGhostMsgPresent() )
        {
          DWMGhostHandleGhostMsg((__int64)a2);
          *a5 = 1;
        }
      }
      else if ( *(_DWORD *)(v9 + 8) == (_DWORD)qword_140016B00 )
      {
        CSettingsManager::PropagateUserLogon((RTL_SRWLOCK *)&qword_140016B18, 0LL, 0LL, 0LL, 1);
        (*(void (__fastcall **)(struct IPortMessage *, _QWORD))(*(_QWORD *)a2 + 24LL))(a2, 0LL);
        *a5 = 1;
      }
    }
    else if ( *(_DWORD *)(v9 + 8) == (_DWORD)qword_140016B00 )
    {
      (*(void (__fastcall **)(struct IPortMessage *, _QWORD))(*(_QWORD *)a2 + 24LL))(a2, 0LL);
      *a5 = 1;
      CDwmAppHost::Shutdown(v20, 0xD00002FE);
    }
  }
  else
  {
    if ( (*(unsigned __int16 *)(v8 + 4) & 0xFFFF00FF) != 3 )
    {
      return v7;
    }
    v12 = *(_DWORD *)(v8 + 40);
    if ( v12 < 0x40000035 && v12 >= 0x20000003 )
    {
      goto LABEL_5;
    }
    v14 = v12 - 536870914;
    if ( v14 )
    {
      v15 = v14 - 536870963;
      if ( v15 )
      {
        if ( v15 == 2 )
        {
          if ( (_BYTE)v10 )
          {
            HIBYTE(word_140016B88) = 1;
            v16 = CDwmAppHost::LpcNotifySettingsChange(v11, 33);
            v7 = v16;
            if ( v16 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, v16, 0x209u);
              HIBYTE(word_140016B88) = 0;
              MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, v7, 0x1A6u);
            }
            else
            {
              HIBYTE(word_140016B88) = 0;
            }
          }
          return v7;
        }
LABEL_5:
        *a4 = 0;
        return v7;
      }
      if ( (_BYTE)v10 && IsDWMGhostHandleGhostMsgPresent() )
      {
        DWMGhostHandleGhostMsg((__int64)a2);
      }
    }
    else if ( *(_DWORD *)(v9 + 8) == (_DWORD)qword_140016B00 )
    {
      CSettingsManager::PropagateUserLogon(
        (RTL_SRWLOCK *)&qword_140016B18,
        *(HKEY *)(v9 + 52),
        *(HKEY *)(v9 + 60),
        *(HKEY *)(v9 + 68),
        *(_DWORD *)(v9 + 76) != 0);
    }
  }
  return v7;
}
