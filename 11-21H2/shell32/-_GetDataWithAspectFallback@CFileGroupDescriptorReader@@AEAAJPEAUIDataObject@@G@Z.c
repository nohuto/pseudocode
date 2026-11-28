/*
 * XREFs of ?_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z @ 0x1805294BC
 * Callers:
 *     ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x1805289EC (-Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::_GetDataWithAspectFallback(
        CFileGroupDescriptorReader *this,
        struct IDataObject *a2,
        __int16 a3)
{
  int v5; // eax
  int v6; // edx
  struct IDataObjectVtbl *lpVtbl; // rax
  __int16 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+30h] [rbp-28h]
  int v12; // [rsp+34h] [rbp-24h]
  int v13; // [rsp+38h] [rbp-20h]

  v10 = 0LL;
  v9 = a3;
  v13 = 1;
  v5 = -(*((_DWORD *)this + 11) != 4);
  v12 = -1;
  v11 = v5 + 4;
  v6 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, CFileGroupDescriptorReader *))a2->lpVtbl->GetData)(
         a2,
         &v9,
         this);
  if ( v6 < 0 )
  {
    lpVtbl = a2->lpVtbl;
    v11 = 1;
    v6 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, CFileGroupDescriptorReader *))lpVtbl->GetData)(
           a2,
           &v9,
           this);
    if ( v6 >= 0 )
      *((_DWORD *)this + 10) = v11;
  }
  else
  {
    *((_DWORD *)this + 10) = v11;
  }
  return (unsigned int)v6;
}
