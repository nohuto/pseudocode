/*
 * XREFs of ?OpenDwmHandle@CompositionInputObject@@QEBAJPEAPEAX@Z
 * Callers:
 *     ?EmitInputSink@CInteractionMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?OpenDwmHandle@CompositionObject@@QEBAJPEAPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall CompositionInputObject::OpenDwmHandle(
        CompositionInputObject *this,
        void **a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // ebx
  __int64 v8; // rdx
  const GUID *v9; // r8
  int v10; // [rsp+30h] [rbp-49h] BYREF
  void *v11; // [rsp+38h] [rbp-41h] BYREF
  const GUID *v12; // [rsp+40h] [rbp-39h] BYREF
  CompositionInputObject *v13; // [rsp+48h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+50h] [rbp-29h] BYREF
  CompositionInputObject **v15; // [rsp+70h] [rbp-9h]
  __int64 v16; // [rsp+78h] [rbp-1h]
  const GUID **v17; // [rsp+80h] [rbp+7h]
  __int64 v18; // [rsp+88h] [rbp+Fh]
  void **v19; // [rsp+90h] [rbp+17h]
  __int64 v20; // [rsp+98h] [rbp+1Fh]
  int *v21; // [rsp+A0h] [rbp+27h]
  __int64 v22; // [rsp+A8h] [rbp+2Fh]

  v6 = CompositionObject::OpenDwmHandle(this, a2, a3, a4);
  if ( v6 >= 0 && (unsigned int)dword_1C027F830 > 5 && tlgKeywordOn((__int64)&dword_1C027F830, 4LL) )
  {
    v11 = *a2;
    v22 = v8;
    v21 = &v10;
    v10 = 1;
    v19 = &v11;
    v17 = &v12;
    v15 = &v13;
    v12 = v9;
    v13 = this;
    v20 = 8LL;
    v18 = 8LL;
    v16 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027F830, (unsigned __int8 *)dword_1C0257304, v9, 0LL, 6u, &v14);
  }
  return (unsigned int)v6;
}
