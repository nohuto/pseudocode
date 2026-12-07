/*
 * XREFs of ?Release@CUIElement@@UEAAKXZ
 * Callers:
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CUICommand@@UEAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CUIElement::Release(CUIElement *this)
{
  unsigned __int32 v1; // ebx
  char *v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    v2 = (char *)this - 8;
    if ( v2 )
    {
      (**(void (__fastcall ***)(char *, __int64))v2)(v2, 1LL);
    }
  }
  return v1;
}
