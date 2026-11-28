/*
 * XREFs of ?Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801687A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001BFE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::Invoke(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        HWND a2)
{
  unsigned int PolicyInt; // ebx
  __int64 v4; // rdx
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rax
  HANDLE ProcessHeap; // rax
  char *v10; // rax
  char *v11; // rsi
  __int64 v12; // rdx
  char *v13; // r8
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  _TP_WORK *ThreadpoolWork; // rax
  HANDLE v18; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v20; // [rsp+40h] [rbp+18h] BYREF

  PolicyInt = PolicyManager_GetPolicyInt(L"Experience", L"AllowManualMDMUnenrollment", &v20);
  if ( (PolicyInt & 0x80000000) != 0 )
  {
    v4 = 1662LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)PolicyInt);
    return PolicyInt;
  }
  if ( v20 == 1 )
  {
    v6 = *((_DWORD *)this + 62);
    if ( v6 != 6 && v6 != 13 )
    {
      v7 = *((_QWORD *)this + 28);
      if ( v7 == -1 )
      {
        v8 = *((_QWORD *)this + 27);
        if ( v8 )
        {
          do
            ++v7;
          while ( *(_WORD *)(v8 + 2 * v7) );
        }
        else
        {
          v7 = 0LL;
        }
        *((_QWORD *)this + 28) = v7;
      }
      ProcessHeap = GetProcessHeap();
      v10 = (char *)HeapAlloc(ProcessHeap, 8u, 2 * v7 + 2);
      v11 = v10;
      if ( !v10 )
      {
        PolicyInt = -2147467259;
        v4 = 1669LL;
        goto LABEL_3;
      }
      v12 = *((_QWORD *)this + 28);
      v13 = (char *)*((_QWORD *)this + 27);
      if ( v12 == -1 )
      {
        if ( v13 )
        {
          do
            ++v12;
          while ( *(_WORD *)&v13[2 * v12] );
        }
        else
        {
          v12 = 0LL;
        }
        *((_QWORD *)this + 28) = v12;
      }
      v14 = StringCchCopyW(v10, v12 + 1, v13);
      PolicyInt = v14;
      if ( v14 < 0 )
      {
        v15 = (unsigned int)v14;
        v16 = 1670LL;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)v15);
        v18 = GetProcessHeap();
        HeapFree(v18, 0, v11);
        return PolicyInt;
      }
      ThreadpoolWork = CreateThreadpoolWork(
                         SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker,
                         v11,
                         0LL);
      *((_QWORD *)this + 30) = ThreadpoolWork;
      if ( !ThreadpoolWork )
      {
        PolicyInt = -2147467259;
        v16 = 1672LL;
        v15 = 2147500037LL;
        goto LABEL_26;
      }
      SubmitThreadpoolWork(ThreadpoolWork);
    }
  }
  return 0LL;
}
