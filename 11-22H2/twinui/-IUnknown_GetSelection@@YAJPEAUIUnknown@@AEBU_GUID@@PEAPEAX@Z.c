/*
 * XREFs of ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18027E378
 * Callers:
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x18027C930 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OP.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_GetSelection(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  int v4; // ebx
  const struct _GUID *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  *a3 = 0LL;
  v4 = -2147467259;
  if ( a1 )
  {
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, const struct _GUID **))a1->QueryInterface)(
           a1,
           &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(const struct _GUID *, GUID *, void **))(*(_QWORD *)&v6->Data1 + 32LL))(
             v6,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a3);
      (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v6->Data1 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
