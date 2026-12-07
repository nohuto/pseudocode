/*
 * XREFs of ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??0CCscWorkOfflineTaskDialog@@QEAA@PEAUHWND__@@@Z
 *     ??1CCscWorkOfflineTaskDialog@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z
 *     ?DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscUiComTaskContext@@@@@Z
 *     ?Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     TaskDialogIndirect
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CscTransitionItemsOffline(HWND a1, struct IShellItemArray *a2, int *a3)
{
  HWND v4; // r13
  unsigned int v5; // edi
  int Instance; // ebx
  const unsigned __int16 **v7; // r14
  __int64 v8; // rsi
  const unsigned __int16 *v9; // rax
  struct IShellItem *v10; // rax
  CCscWorkOfflineTaskDialog *v11; // rax
  CCscWorkOfflineTaskDialog *v12; // rdi
  LPVOID *v13; // rdi
  void *v15; // [rsp+20h] [rbp-59h] BYREF
  HWND v16; // [rsp+28h] [rbp-51h]
  struct IShellItemArray *v17; // [rsp+30h] [rbp-49h]
  unsigned int v18; // [rsp+38h] [rbp-41h] BYREF
  struct IShellItem *v19; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v20[4]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v21; // [rsp+68h] [rbp-11h]
  _QWORD v22[3]; // [rsp+70h] [rbp-9h] BYREF
  int v23; // [rsp+88h] [rbp+Fh]
  int v24; // [rsp+8Ch] [rbp+13h]

  v17 = a2;
  v4 = a1;
  v16 = a1;
  v5 = 0;
  *a3 = 0;
  Instance = -2147467259;
  v18 = 0;
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v18) >= 0 && v18 )
  {
    v22[1] = 0LL;
    v22[2] = 0LL;
    v23 = 2;
    v24 = -1;
    v22[0] = &CCscUiComTaskContext::`vftable';
    v7 = (const unsigned __int16 **)CoTaskMemAlloc(8LL * v18);
    if ( v7 )
    {
      v8 = 0LL;
      Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v22, (__int64 *)&v15);
      if ( Instance >= 0 )
      {
        if ( v18 )
        {
          do
          {
            if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v17->lpVtbl->GetItemAt)(
                   v17,
                   v5,
                   &v19) >= 0 )
            {
              Instance = ConvertItemToUNCPath(v19, (char **)&v7[v8]);
              if ( Instance < 0 )
              {
                v4 = v16;
              }
              else
              {
                v9 = v7[v8];
                v20[1] = 0LL;
                v20[0] = &CTransitionCscScopeOfflineTask::`vftable';
                v20[2] = v9;
                v4 = v16;
                v20[3] = v16;
                v21 = 0LL;
                Instance = CComTaskThread<CCscUiComTaskContext>::DoTask((__int64)v15, (__int64)v20);
                if ( Instance >= 0 )
                {
                  *a3 |= v21;
                }
                v8 = (unsigned int)(v8 + 1);
              }
            }
            ++v5;
          }
          while ( v5 < v18 );
        }
        CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)v15);
        CComTaskThread<CCscUiComTaskContext>::Release((volatile signed __int32 *)v15);
        if ( *a3 )
        {
          v10 = (struct IShellItem *)operator new(0x1C0uLL);
          v19 = v10;
          if ( v10
            && (v11 = CCscWorkOfflineTaskDialog::CCscWorkOfflineTaskDialog((CCscWorkOfflineTaskDialog *)v10, v4),
                (v12 = v11) != 0LL) )
          {
            Instance = CCscWorkOfflineTaskDialog::Init(v11, v7, v8);
            if ( Instance >= 0 )
            {
              Instance = CCscWorkOfflineTaskDialog::_Initialize(v12);
              if ( Instance >= 0 )
              {
                Instance = TaskDialogIndirect((const TASKDIALOGCONFIG *)((char *)v12 + 24), 0LL, 0LL, 0LL);
              }
              CCscWorkOfflineTaskDialog::~CCscWorkOfflineTaskDialog(v12);
              operator delete(v12);
            }
          }
          else
          {
            Instance = -2147024882;
          }
        }
        if ( (_DWORD)v8 )
        {
          v13 = (LPVOID *)v7;
          do
          {
            CoTaskMemFree(*v13++);
            --v8;
          }
          while ( v8 );
        }
      }
      CoTaskMemFree(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)Instance;
}
