/*
 * XREFs of ?InvokeCommand@CContextMenuExtensionImpl@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180278700
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x18004FC54 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuExtensionImpl::InvokeCommand(
        CContextMenuExtensionImpl *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  const struct ICIVERBTOIDMAP *v4; // rax
  __int64 result; // rax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = (const struct ICIVERBTOIDMAP *)(*(__int64 (__fastcall **)(CContextMenuExtensionImpl *))(*(_QWORD *)this + 96LL))(this);
  result = SHMapICIVerbToCmdID(a2, v4, &v6);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(CContextMenuExtensionImpl *, _QWORD, struct _CMINVOKECOMMANDINFO *))(*(_QWORD *)this + 72LL))(
             this,
             v6,
             a2);
  return result;
}
