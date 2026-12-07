/*
 * XREFs of ?ivHandleMouseInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?DeliverMouseInputToRIM@@YAXPEBU_IVMouseInputPacket@@PEAURawInputManagerObject@@PEAURIMDEV@@@Z
 *     ?DeliverSynthesizedMouseInput@@YAXPEBU_IVMouseInputPacket@@PEAX@Z
 *     ?Deserialize@CIVDeserializer@@QEAAXPEAPEAX@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?UnLockExclusive@CInpPushLock@@QEAAXXZ
 *     _anonymous_namespace_::GetMouseProcessor
 *     _guard_dispatch_icall_nop
 *     EnterSharedCrit
 *     FindRimDevByName
 *     IsRimObjectUnregistered
 *     RIMLockExclusive
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall CBaseInput::ivHandleMouseInputPacket(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v6; // ebp
  __int64 v7; // rcx
  unsigned int v8; // edi
  unsigned int v9; // r14d
  __int64 v10; // rbx
  __int64 v11; // r12
  __int64 v13; // rcx
  __int64 MouseProcessor; // rax
  __int64 v15; // rbx
  void *v16; // r14
  int v17; // ebx
  UNICODE_STRING *RimDevByName; // rax
  __int64 v20; // [rsp+68h] [rbp+10h] BYREF
  __int64 v21; // [rsp+78h] [rbp+20h]

  v3 = *(_DWORD *)(a2 + 16);
  v20 = a2;
  v6 = 1;
  if ( (v3 & 4) != 0 )
  {
    *(_QWORD *)(a2 + 8) = a2 + (*(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFFEuLL);
  }
  CIVDeserializer::Deserialize((CIVDeserializer *)&v20, (void **)(a2 + 24));
  EnterSharedCrit();
  v8 = 0;
  v9 = 0;
  if ( *(_DWORD *)(a2 + 32) )
  {
    while ( 1 )
    {
      v10 = *(_QWORD *)(a2 + 24) + 48LL * v9;
      v21 = *(_QWORD *)(v10 + 20);
      v20 = 0LL;
      v11 = *(_QWORD *)(v10 + 32);
      if ( !qword_1C028EE38 || (int)qword_1C028EE38() < 0 )
      {
        break;
      }
      if ( !(qword_1C028EE40 ? qword_1C028EE40(v11, v21, &v20) : 0) )
      {
        break;
      }
      ++v9;
      *(_QWORD *)(v10 + 20) = v20;
      if ( v9 >= *(_DWORD *)(a2 + 32) )
      {
        goto LABEL_11;
      }
    }
    UserSessionSwitchLeaveCrit(v7);
  }
  else
  {
LABEL_11:
    UserSessionSwitchLeaveCrit(v7);
    if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
    {
      v20 = *(_QWORD *)(a2 + 36);
      MouseProcessor = anonymous_namespace_::GetMouseProcessor(v13);
      if ( MouseProcessor )
      {
        v15 = MouseProcessor + 3872;
        CPushLock::AcquireLockExclusive((PULONG_PTR)(MouseProcessor + 3872));
        *(_QWORD *)(v15 + 16) = v20;
        *(_BYTE *)(v15 + 24) = 1;
        CPushLock::ReleaseLock((CPushLock *)v15);
      }
    }
    v16 = 0LL;
    v17 = *(_DWORD *)(a2 + 16) & 2;
    if ( (*(_DWORD *)(a2 + 16) & 4) != 0 )
    {
      RIMLockExclusive((PULONG_PTR)(a3 + 104));
      if ( IsRimObjectUnregistered(a3) )
      {
        CInpPushLock::UnLockExclusive((CInpPushLock *)(a3 + 104));
        return 2;
      }
      RimDevByName = (UNICODE_STRING *)FindRimDevByName((PCUNICODE_STRING)a2, a3);
      if ( RimDevByName )
      {
        if ( v17 )
        {
          if ( *(_QWORD *)&RimDevByName[2].Length == -72LL )
          {
            v16 = 0LL;
          }
          else
          {
            v16 = *(void **)(*(_QWORD *)&RimDevByName[2].Length + 72LL);
          }
        }
        else
        {
          DeliverMouseInputToRIM(
            (const struct _IVMouseInputPacket *)a2,
            (struct RawInputManagerObject *)a3,
            (struct RIMDEV *)RimDevByName);
        }
      }
      else
      {
        v6 = 0;
      }
      CInpPushLock::UnLockExclusive((CInpPushLock *)(a3 + 104));
    }
    if ( v17 )
    {
      DeliverSynthesizedMouseInput((const struct _IVMouseInputPacket *)a2, v16);
    }
    return v6;
  }
  return v8;
}
