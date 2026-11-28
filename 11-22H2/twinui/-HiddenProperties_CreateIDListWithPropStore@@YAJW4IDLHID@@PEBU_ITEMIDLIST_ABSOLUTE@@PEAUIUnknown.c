/*
 * XREFs of ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801F5B40
 * Callers:
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F5D84 (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180069A90 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801F5FB0 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801F6160 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1801F6C3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x1801F6ED4 (-UShortAdd@@YAJGGPEAG@Z.c)
 */

__int64 __fastcall HiddenProperties_CreateIDListWithPropStore(
        int a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        ITEMIDLIST **a4)
{
  __int64 (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // edi
  int v10; // eax
  ITEMIDLIST *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // r15
  char *v14; // rbx
  int v15; // eax
  ITEMIDLIST *v16; // r14
  void *v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-20h] BYREF
  _WORD Source[2]; // [rsp+28h] [rbp-18h] BYREF
  int v21; // [rsp+2Ch] [rbp-14h]
  void *Destination[2]; // [rsp+30h] [rbp-10h] BYREF
  int v23; // [rsp+80h] [rbp+40h] BYREF
  rsize_t SourceSize; // [rsp+90h] [rbp+50h] BYREF
  void *pv; // [rsp+98h] [rbp+58h] BYREF

  v23 = a1;
  *a4 = 0LL;
  v5 = *a3;
  v19 = 0LL;
  v8 = *v5;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  v9 = v8(a3, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v19);
  if ( v9 >= 0 )
  {
    pv = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, void **, rsize_t *))(*(_QWORD *)v19 + 40LL))(v19, &pv, &SourceSize);
    if ( v9 >= 0 )
    {
      Destination[0] = 0LL;
      v10 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)Destination);
      v11 = (ITEMIDLIST *)Destination[0];
      v9 = v10;
      if ( v10 >= 0 )
      {
        v12 = ILFindHiddenIDOn(Destination[0], 3203334181LL);
        if ( v12 )
          *(_DWORD *)(v12 + 4) = -1091633152;
        if ( (unsigned int)SourceSize > 0xFFFF )
        {
          v9 = -2147024362;
        }
        else
        {
          v9 = UShortAdd(8u, SourceSize, (unsigned __int16 *)&v23);
          if ( v9 >= 0 )
          {
            v13 = (unsigned __int16)v23;
            v14 = 0LL;
            Destination[0] = 0LL;
            if ( is_mul_ok((unsigned __int16)v23, 1uLL) )
            {
              v15 = CTCoAllocPolicy::Alloc((void *)1, 1, (unsigned __int16)v23, Destination);
              v14 = (char *)Destination[0];
              v9 = v15;
              if ( v15 >= 0 )
              {
                Source[0] = v13;
                Source[1] = 0;
                v21 = -1091633115;
                memcpy_s(Destination[0], (unsigned int)v13, Source, 8uLL);
                memcpy_s(v14 + 8, v13 - 8, pv, (unsigned int)SourceSize);
                Destination[0] = v11;
                v16 = v11;
                if ( v11 && v11->mkid.cb )
                {
                  ILCloneWithHiddenID(
                    (const struct _ITEMIDLIST_RELATIVE *)v11,
                    (const struct _HIDDENITEMID *)v14,
                    (struct _ITEMIDLIST_RELATIVE **)Destination);
                  ILFree(v11);
                  v16 = (ITEMIDLIST *)Destination[0];
                }
                CoTaskMemFree(0LL);
                v11 = v16;
                if ( v16 )
                {
                  v9 = 0;
                  *a4 = v16;
                  v11 = 0LL;
                }
                else
                {
                  v9 = -2147024882;
                }
              }
            }
            else
            {
              v9 = -2147024362;
            }
            CoTaskMemFree(v14);
          }
        }
      }
      CoTaskMemFree(v11);
    }
    v17 = pv;
    pv = 0LL;
    CoTaskMemFree(v17);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  return (unsigned int)v9;
}
