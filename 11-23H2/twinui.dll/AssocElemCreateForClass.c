/*
 * XREFs of ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z
 * Callers:
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z
 *     GetAppIdFromProgId
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall AssocElemCreateForClass(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int Element; // ebx
  const struct _GUID *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  *a4 = 0LL;
  Element = AssocCreateElement(
              (__int64)&CLSID_AssocFixedProgidElement,
              (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
              (__int64)&v8);
  if ( Element >= 0 )
  {
    Element = (*(__int64 (__fastcall **)(const struct _GUID *, const unsigned __int16 *))(*(_QWORD *)&v8->Data1 + 32LL))(
                v8,
                a2);
    if ( Element >= 0 )
    {
      Element = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v8->Data1)(
                  v8,
                  &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                  a4);
    }
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v8->Data1 + 16LL))(v8);
  }
  return (unsigned int)Element;
}
