/*
 * XREFs of ?RIMCallBack@CBaseInput@@AEAAXPEAURIMDevChangeStruct@@@Z
 * Callers:
 *     ?_RIMCallBack@CBaseInput@@CAXPEAURIMDevChangeStruct@@@Z
 * Callees:
 *     ?ApplyRimDevBackedDeviceSummaryInformation@CBaseInput@@AEAAXK@Z
 *     ?ExecutingOnSensorHostingThread@CBaseInput@@QEBA_NXZ
 *     ?PerformPnpNotification@CBaseInput@@AEAAXPEBU_DevicePnpNotification@@@Z
 *     _lambda_8d077bb7169ba1f271733a2621342a1b_::operator()
 *     IsThreadCrossSessionAttached
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMHandleAnySignalledReadsOnDestroyed
 *     W32GetThreadWin32Thread
 */

void __fastcall CBaseInput::RIMCallBack(CBaseInput *this, struct RIMDevChangeStruct *a2)
{
  __int64 v3; // rbx
  bool v5; // r15
  int v6; // r14d
  bool v7; // r13
  int v8; // r8d
  _QWORD *v9; // rdi
  int v10; // eax
  int v11; // eax
  _QWORD *v12; // rax
  int v13; // eax
  _QWORD v14[2]; // [rsp+20h] [rbp-30h] BYREF
  int v15; // [rsp+30h] [rbp-20h]
  int v16; // [rsp+34h] [rbp-1Ch]
  _QWORD v17[2]; // [rsp+38h] [rbp-18h] BYREF
  int v18; // [rsp+48h] [rbp-8h]
  int v19; // [rsp+4Ch] [rbp-4h]
  CBaseInput *v20; // [rsp+88h] [rbp+38h] BYREF

  v3 = *((_QWORD *)a2 + 3);
  v5 = *((_DWORD *)a2 + 1) != 3;
  v6 = 0;
  v7 = IsThreadCrossSessionAttached();
  RIMHandleAnySignalledReadsOnDestroyed((__int64)a2);
  if ( !v7 && CBaseInput::ExecutingOnSensorHostingThread(this) )
  {
    goto LABEL_3;
  }
  if ( *(_DWORD *)a2 == 1 )
  {
    *(_DWORD *)(v3 + 256) |= 0x20000000u;
LABEL_29:
    v5 = 0;
    goto LABEL_3;
  }
  if ( *(_DWORD *)a2 == 2 )
  {
    KeBugCheck(0x164u);
  }
  if ( (unsigned int)(*(_DWORD *)a2 - 3) > 1 )
  {
    LODWORD(v20) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2184);
  }
  if ( !W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) )
  {
    goto LABEL_29;
  }
LABEL_3:
  v8 = *(_DWORD *)a2;
  v9 = 0LL;
  v10 = *(_DWORD *)a2;
  v20 = this;
  v11 = v10 - 1;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v12 = (_QWORD *)(v3 + 72);
      if ( !v3 )
      {
        v12 = 0LL;
      }
      if ( !*v12 )
      {
        lambda_8d077bb7169ba1f271733a2621342a1b_::operator()(&v20, v3, 1);
      }
      v6 = lambda_8d077bb7169ba1f271733a2621342a1b_::operator()(&v20, v3, *(_DWORD *)a2);
      v9 = *(_QWORD **)((v3 + 72) & -(__int64)(v3 != 0));
    }
    else if ( (*(_DWORD *)(v3 + 256) & 0x20000000) == 0 )
    {
      v9 = *(_QWORD **)(v3 + 72);
      v6 = lambda_8d077bb7169ba1f271733a2621342a1b_::operator()(&v20, v3, v8);
    }
  }
  else if ( v7 )
  {
    if ( (*(_DWORD *)(v3 + 256) & 0x2000) != 0 )
    {
      LODWORD(v20) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2267);
    }
  }
  else
  {
    v6 = lambda_8d077bb7169ba1f271733a2621342a1b_::operator()(&v20, v3, v8);
    if ( v6 )
    {
      if ( v3 )
      {
        v9 = (_QWORD *)(v3 + 72);
      }
      v9 = (_QWORD *)*v9;
    }
  }
  if ( ((*(_DWORD *)a2 - 2) & 0xFFFFFFFD) == 0 )
  {
    CBaseInput::ApplyRimDevBackedDeviceSummaryInformation(this, *((_DWORD *)a2 + 1));
  }
  if ( v5 && v9 )
  {
    if ( *((_DWORD *)a2 + 1) == 3 )
    {
      LODWORD(v20) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2315);
    }
    v13 = *(_DWORD *)(v3 + 256);
    if ( (v13 & 0x20000000) == 0 )
    {
      goto LABEL_17;
    }
    *(_DWORD *)(v3 + 256) = v13 & 0xDFFFFFFF;
    if ( *(_DWORD *)a2 == 2 )
    {
      v14[1] = v9;
      v14[0] = v3 + 72;
      v15 = 0;
      v16 = 1;
      CBaseInput::PerformPnpNotification(this, (const struct _DevicePnpNotification *)v14);
LABEL_17:
      v17[1] = v9;
      v17[0] = v3 + 72;
      v19 = *(_DWORD *)a2;
      v18 = v6;
      CBaseInput::PerformPnpNotification(this, (const struct _DevicePnpNotification *)v17);
    }
  }
}
