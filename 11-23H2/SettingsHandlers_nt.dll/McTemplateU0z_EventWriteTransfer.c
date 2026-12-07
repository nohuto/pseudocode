/*
 * XREFs of McTemplateU0z_EventWriteTransfer
 * Callers:
 *     ?LogError@CProviderUtils@@SAXJI@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

ULONG __fastcall McTemplateU0z_EventWriteTransfer(__int64 a1, __int64 a2, const HSTRING__ *a3)
{
  __int64 v3; // rax
  int v4; // ecx
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-38h] BYREF
  const HSTRING__ *v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]

  if ( a3 )
  {
    v3 = -1LL;
    do
    {
      ++v3;
    }
    while ( *((_WORD *)a3 + v3) );
    v4 = 2 * v3 + 2;
  }
  else
  {
    v4 = 10;
  }
  v8 = v4;
  v9 = 0;
  if ( !a3 )
  {
    a3 = &stru_1802F75A8;
  }
  v7 = a3;
  return McGenEventWrite_EventWriteTransfer(
           Microsoft_Windows_Security_SPP_UX_GenuineCenter_Context,
           &Security_SPP_UX_GC_LogError,
           (__int64)a3,
           2u,
           &v6);
}
