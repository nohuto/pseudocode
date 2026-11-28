/*
 * XREFs of ?_SetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x1805C8D84
 * Callers:
 *     ?CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x1805C89B0 (-CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z.c)
 * Callees:
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 *     ILCombine @ 0x1800D0620 (ILCombine.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_SeekToZero@@YAJPEAUIUnknown@@@Z @ 0x1805C8A4C (-IUnknown_SeekToZero@@YAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CISFMenuCallback::_SetObject(
        CISFMenuCallback *this,
        struct tagSMDATA *a2,
        const struct _GUID *a3,
        struct IUnknown **a4)
{
  __int64 v5; // rax
  unsigned int v7; // esi
  const ITEMIDLIST *pidlFolder; // rcx
  const ITEMIDLIST *pidlItem; // rdx
  const ITEMIDLIST *v10; // rax
  ITEMIDLIST *v11; // rbx

  v5 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IStream.Data1;
  v7 = -2147467259;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IStream.Data1 )
    v5 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IStream.Data4;
  if ( !v5 )
  {
    if ( *((_QWORD *)this + 6) )
    {
      pidlFolder = a2->pidlFolder;
      if ( pidlFolder )
      {
        pidlItem = a2->pidlItem;
        if ( pidlItem )
        {
          v10 = ILCombine(pidlFolder, pidlItem);
          v11 = (ITEMIDLIST *)v10;
          if ( v10 )
          {
            if ( *((_QWORD *)this + 4) && ILIsEqual(v10, *((LPCITEMIDLIST *)this + 6)) )
            {
              IUnknown_SeekToZero(*a4);
              v7 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64))(**((_QWORD **)this + 4) + 32LL))(
                     *((_QWORD *)this + 4),
                     &CLSID_ISFBand,
                     5LL);
            }
            CoTaskMemFree(v11);
          }
        }
      }
    }
  }
  return v7;
}
