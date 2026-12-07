/*
 * XREFs of _lambda_2d0fc716a24758c5659c2630b6d3cdc8_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_2d0fc716a24758c5659c2630b6d3cdc8__void___cdecl(void)_::operator()
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?ScheduleGracePeriodTimer@AtmosCheck@@AEAAXXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall lambda_2d0fc716a24758c5659c2630b6d3cdc8_::operator()(_QWORD *a1)
{
  char *v2; // rcx
  __int64 v3; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+38h] [rbp-30h] BYREF

  if ( *a1 )
  {
    v3 = 0LL;
    if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(a1, &v3) >= 0 && v3 )
    {
      if ( (unsigned int)dword_1801CD2B8 > 5 )
      {
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1801CD2B8,
          (unsigned __int8 *)dword_180199295,
          0LL,
          0LL,
          2u,
          &v4);
      }
      v2 = (char *)a1[1];
      v2[265] = 1;
      AtmosCheck::ScheduleGracePeriodTimer(v2);
    }
    Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease(&v3);
  }
}
