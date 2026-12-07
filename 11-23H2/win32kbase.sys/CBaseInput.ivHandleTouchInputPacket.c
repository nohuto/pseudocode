/*
 * XREFs of ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ApiSetEditionCrit@@QEAA@H@Z
 *     ??1ApiSetEditionCrit@@QEAA@XZ
 *     ?Deserialize@CIVDeserializer@@QEAAXPEAPEAX@Z
 *     ?SensorDoWorkAndWait@CRIMBase@@IEAAXW4DispatcherHandleName@1@@Z
 *     ?UnLockExclusive@CInpPushLock@@QEAAXXZ
 *     FindRimDevByName
 *     IsRimObjectUnregistered
 *     rimGetCompleteFrameFromIVCompleteFrame
 *     RIMLockExclusive
 *     rimProcessCompleteFrame
 *     Win32FreePool
 */

__int64 __fastcall CBaseInput::ivHandleTouchInputPacket(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  unsigned int v6; // edi
  void **i; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  int v10; // r8d
  LARGE_INTEGER *RimDevByName; // r15
  __int64 v12; // rcx
  char *v13; // rbx
  __int64 v14; // rcx
  PVOID Buffer; // [rsp+58h] [rbp+38h] BYREF
  char v17; // [rsp+68h] [rbp+48h] BYREF

  v4 = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFFEuLL;
  Buffer = (PVOID)a2;
  *(_QWORD *)(a2 + 8) = a2 + v4;
  v6 = 1;
  for ( i = (void **)(a2 + 208); ; i = (void **)(v8 + 16) )
  {
    CIVDeserializer::Deserialize((CIVDeserializer *)&Buffer, i);
    if ( !*(_QWORD *)v9 )
    {
      break;
    }
    CIVDeserializer::Deserialize((CIVDeserializer *)&Buffer, (void **)(*(_QWORD *)v9 + 8LL));
  }
  CIVDeserializer::Deserialize((CIVDeserializer *)&Buffer, (void **)(a2 + 216));
  if ( *(_DWORD *)(a2 + 224) == v10 )
  {
    ApiSetEditionCrit::ApiSetEditionCrit((ApiSetEditionCrit *)&v17, 1);
    RIMLockExclusive((PULONG_PTR)(a3 + 104));
    if ( IsRimObjectUnregistered(a3) )
    {
      CInpPushLock::UnLockExclusive((CInpPushLock *)(a3 + 104));
      ApiSetEditionCrit::~ApiSetEditionCrit((ApiSetEditionCrit *)&v17);
      return 2;
    }
    else
    {
      RimDevByName = (LARGE_INTEGER *)FindRimDevByName((PCUNICODE_STRING)a2, a3);
      CInpPushLock::UnLockExclusive((CInpPushLock *)(a3 + 104));
      if ( RimDevByName )
      {
        Buffer = 0LL;
        rimGetCompleteFrameFromIVCompleteFrame(a2, (__int64)RimDevByName, &Buffer);
        if ( Buffer )
        {
          RIMLockExclusive((PULONG_PTR)(a3 + 104));
          RIMLockExclusive((PULONG_PTR)(a3 + 760));
          rimProcessCompleteFrame((HANDLE *)a3, RimDevByName, (LARGE_INTEGER *)Buffer);
          CInpPushLock::UnLockExclusive((CInpPushLock *)(a3 + 760));
          CInpPushLock::UnLockExclusive((CInpPushLock *)(a3 + 104));
        }
      }
      else
      {
        v6 = 0;
      }
      ApiSetEditionCrit::~ApiSetEditionCrit((ApiSetEditionCrit *)&v17);
    }
  }
  else
  {
    Buffer = 0LL;
    rimGetCompleteFrameFromIVCompleteFrame(a2, 0LL, &Buffer);
    v13 = (char *)Buffer;
    if ( Buffer )
    {
      v14 = *(_QWORD *)(SGDGetUserSessionState(v12) + 16840);
      *(_QWORD *)(v14 + 1424) = v13;
      CRIMBase::SensorDoWorkAndWait(v14, 0xEu);
      Win32FreePool(v13);
    }
  }
  return v6;
}
