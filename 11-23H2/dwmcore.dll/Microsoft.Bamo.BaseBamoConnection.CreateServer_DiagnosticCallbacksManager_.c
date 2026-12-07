/*
 * XREFs of ??$CreateServer@VDiagnosticCallbacksManager@@@BaseBamoConnection@Bamo@Microsoft@@SAJPEAUIMessageSession@@PEAUIMessagePort@@UMsgScopeID@@PEBGPEAPEAVDiagnosticCallbacksManager@@@Z
 * Callers:
 *     ?Create@DiagnosticCallbacksManager@@SAJPEAUIMessageSession@@PEAPEAV1@@Z
 * Callees:
 *     ??0DiagnosticCallbacksManager@@QEAA@XZ
 *     ??1?$com_ptr_t@VBaseBamoConnection@Bamo@Microsoft@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?JoinConversationAsServer@BaseBamoConnection@Bamo@Microsoft@@QEAAJPEAUIMessageSession@@PEAUIMessagePort@@UMsgScopeID@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ModuleFailFastForHRESULT
 */

__int64 Microsoft::Bamo::BaseBamoConnection::CreateServer<DiagnosticCallbacksManager>(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        ...)
{
  Microsoft::Bamo::BaseBamoConnection **v3; // rsi
  DiagnosticCallbacksManager *v7; // rax
  Microsoft::Bamo::BaseBamoConnection *v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  __int64 v13; // r9
  __int128 v14; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::Bamo::BaseBamoConnection *v16; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  Microsoft::Bamo::BaseBamoConnection **v18; // [rsp+80h] [rbp+28h]
  va_list va1; // [rsp+88h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, Microsoft::Bamo::BaseBamoConnection *);
  v18 = va_arg(va1, Microsoft::Bamo::BaseBamoConnection **);
  v3 = v18;
  *v18 = 0LL;
  v7 = (DiagnosticCallbacksManager *)DefaultHeap::AllocClear(0x110uLL);
  if ( !v7 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v16 = DiagnosticCallbacksManager::DiagnosticCallbacksManager(v7);
  v8 = v16;
  if ( v16 )
  {
    v14 = *a3;
    v9 = Microsoft::Bamo::BaseBamoConnection::JoinConversationAsServer(
           (__int64)v16,
           a1,
           a2,
           &v14,
           L"Microsoft.DiagCallbackConversation");
    v10 = v9;
    if ( v9 >= 0 )
    {
      *v3 = v8;
      return 0LL;
    }
    v13 = (unsigned int)v9;
    v12 = 2785LL;
  }
  else
  {
    v10 = -2147024882;
    v12 = 2783LL;
    v13 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)retaddr,
    v12,
    (__int64)"g:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
    (const char *)v13);
  wil::com_ptr_t<Microsoft::Bamo::BaseBamoConnection,wil::err_returncode_policy>::~com_ptr_t<Microsoft::Bamo::BaseBamoConnection,wil::err_returncode_policy>((Microsoft::Bamo::BaseBamoConnection **)va);
  return v10;
}
