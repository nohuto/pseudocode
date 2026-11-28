/*
 * XREFs of ?_GetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x1805C8B88
 * Callers:
 *     ?CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x1805C89B0 (-CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z.c)
 * Callees:
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 *     ILCombine @ 0x1800D0620 (ILCombine.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_SeekToZero@@YAJPEAUIUnknown@@@Z @ 0x1805C8A4C (-IUnknown_SeekToZero@@YAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CISFMenuCallback::_GetObject(
        CISFMenuCallback *this,
        struct tagSMDATA *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  int v8; // esi
  const ITEMIDLIST *pidlFolder; // rcx
  const ITEMIDLIST *pidlItem; // rdx
  const ITEMIDLIST *v11; // rax
  ITEMIDLIST *v12; // rdi

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IStream.Data1;
  v8 = 1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IStream.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IStream.Data4;
  if ( !v6 )
  {
    if ( *((_QWORD *)this + 6) )
    {
      pidlFolder = a2->pidlFolder;
      if ( pidlFolder )
      {
        pidlItem = a2->pidlItem;
        if ( pidlItem )
        {
          v11 = ILCombine(pidlFolder, pidlItem);
          v12 = (ITEMIDLIST *)v11;
          if ( v11 )
          {
            if ( *((_QWORD *)this + 4) )
            {
              if ( ILIsEqual(v11, *((LPCITEMIDLIST *)this + 6)) )
              {
                v8 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64))(**((_QWORD **)this + 4) + 32LL))(
                       *((_QWORD *)this + 4),
                       &CLSID_ISFBand,
                       4LL);
                if ( v8 >= 0 )
                {
                  IUnknown_SeekToZero(0LL);
                  v8 = ((__int64 (__fastcall *)(_QWORD, const struct _GUID *, void **))*MEMORY[0])(0LL, a3, a4);
                  (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
                }
              }
            }
            CoTaskMemFree(v12);
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
