/*
 * XREFs of McTemplateU0sqq_EventWriteTransfer @ 0x1800C10FC
 * Callers:
 *     ?GetUserSIDString@@YAJPEAG@Z @ 0x1800C057C (-GetUserSIDString@@YAJPEAG@Z.c)
 *     ?WriteHeaderToFile@@YAJQEAXG@Z @ 0x1800F3E50 (-WriteHeaderToFile@@YAJQEAXG@Z.c)
 *     std::_Func_impl_no_alloc__lambda_f1dbb7c63f6728a471796883cb1863c2__void_::_Do_call @ 0x1800F4370 (std--_Func_impl_no_alloc__lambda_f1dbb7c63f6728a471796883cb1863c2__void_--_Do_call.c)
 *     ?CheckFluencyEngineInstalled@@YAHXZ @ 0x18021DB0C (-CheckFluencyEngineInstalled@@YAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800AB694 (McGenEventWrite_EventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0sqq_EventWriteTransfer(__int64 a1, __int64 a2, const char *a3, int a4, char a5)
{
  __int64 v5; // rax
  int v6; // eax
  _BYTE v8[16]; // [rsp+30h] [rbp-50h] BYREF
  const char *v9; // [rsp+40h] [rbp-40h]
  int v10; // [rsp+48h] [rbp-38h]
  int v11; // [rsp+4Ch] [rbp-34h]
  int *v12; // [rsp+50h] [rbp-30h]
  __int64 v13; // [rsp+58h] [rbp-28h]
  char *v14; // [rsp+60h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp-18h]
  int v16; // [rsp+A8h] [rbp+28h] BYREF

  v16 = a4;
  if ( a3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a3[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5;
  }
  v10 = v6;
  v11 = 0;
  v13 = 4LL;
  v12 = &v16;
  v15 = 4LL;
  v14 = &a5;
  if ( !a3 )
    a3 = "NULL";
  v9 = a3;
  return McGenEventWrite_EventWriteTransfer(
           MICROSOFT_WINDOWSPHONE_INPUT_Context,
           &EhmMessage,
           (__int64)a3,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v8);
}
