/*
 * XREFs of ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x1803416D4
 * Callers:
 *     ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ @ 0x180332F40 (-FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ.c)
 *     ?v_ShowPicker@CFilePickerController@@EEAAJXZ @ 0x180345160 (-v_ShowPicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$PerformFileOperations@V_lambda_81d18549c461d2a3f03d12cf7b108b63_@@@FileOperationHelpers@@YAJKAEBV_lambda_81d18549c461d2a3f03d12cf7b108b63_@@@Z @ 0x18032FE64 (--$PerformFileOperations@V_lambda_81d18549c461d2a3f03d12cf7b108b63_@@@FileOperationHelpers@@YAJK.c)
 */

__int64 __fastcall CFilePickerController::ShowCFD(CFilePickerController *this)
{
  int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 *v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, unsigned int *))(**((_QWORD **)this + 127) + 56LL))(
         *((_QWORD *)this + 127),
         ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
         &v6);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 127) + 24LL))(
           *((_QWORD *)this + 127),
           *((_QWORD *)this + 56));
    if ( v2 == -2147023673 )
    {
      if ( *((_QWORD *)this + 23) )
      {
        v7 = *((_QWORD *)this + 23);
        v8 = &v7;
        FileOperationHelpers::PerformFileOperations<_lambda_81d18549c461d2a3f03d12cf7b108b63_>(v3, &v8);
        v4 = *((_QWORD *)this + 23);
        if ( v4 )
        {
          *((_QWORD *)this + 23) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
      }
      *((_BYTE *)this + 316) = 1;
      v2 = 0;
    }
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 6) + 136LL))((char *)this + 48);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 127) + 64LL))(*((_QWORD *)this + 127), v6);
  }
  return (unsigned int)v2;
}
