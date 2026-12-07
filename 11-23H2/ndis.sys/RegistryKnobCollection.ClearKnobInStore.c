/*
 * XREFs of ?ClearKnobInStore@RegistryKnobCollection@@UEAAJAEBUKnobDescriptor@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1KnobTransaction@@QEAA@XZ
 *     ?DeleteValue@KRegKey@@QEAAJPEB_W@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall RegistryKnobCollection::ClearKnobInStore(
        __int64 (__fastcall ***this)(RegistryKnobCollection *, __int64, HANDLE *),
        const struct KnobDescriptor *a2)
{
  __int64 (__fastcall **v2)(RegistryKnobCollection *, __int64, HANDLE *); // rax
  unsigned int v4; // ebx
  HANDLE Handle[2]; // [rsp+20h] [rbp-28h] BYREF
  char v7; // [rsp+30h] [rbp-18h]

  v2 = *this;
  v7 = 0;
  *(_OWORD *)Handle = 0LL;
  v4 = (*v2)((RegistryKnobCollection *)this, 2LL, Handle);
  if ( v4 || (v4 = KRegKey::DeleteValue((KRegKey *)Handle, (wchar_t *)a2->Name)) != 0 )
  {
    KnobTransaction::~KnobTransaction((KnobTransaction *)Handle);
    return v4;
  }
  else
  {
    if ( Handle[1] )
    {
      ZwClose(Handle[1]);
    }
    if ( Handle[0] )
    {
      ZwClose(Handle[0]);
    }
    return 0LL;
  }
}
