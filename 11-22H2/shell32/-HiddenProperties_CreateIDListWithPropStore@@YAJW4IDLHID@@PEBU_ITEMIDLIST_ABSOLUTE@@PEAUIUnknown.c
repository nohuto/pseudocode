/*
 * XREFs of ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x180273A30
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x1800BDDEC (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x180024FD0 (-UShortAdd@@YAJGGPEAG@Z.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x180026138 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memcpy_s @ 0x180084DF8 (memcpy_s.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B6A34 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800CD944 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D0330 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall HiddenProperties_CreateIDListWithPropStore(
        __int64 a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        struct _ITEMIDLIST_RELATIVE **a4)
{
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  int v8; // edi
  struct _ITEMIDLIST_RELATIVE *v9; // rsi
  unsigned __int16 *v10; // rax
  __int64 v11; // r15
  char *v12; // rbx
  struct _ITEMIDLIST_RELATIVE *v13; // r14
  void *v14; // rcx
  unsigned __int16 v16; // [rsp+20h] [rbp-40h] BYREF
  struct _ITEMIDLIST_RELATIVE *Source; // [rsp+28h] [rbp-38h] BYREF
  rsize_t SourceSize; // [rsp+30h] [rbp-30h] BYREF
  void *pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  void *Destination; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v20 = 0LL;
  v7 = **a3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  v8 = v7(a3, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v20);
  if ( v8 >= 0 )
  {
    pv = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, void **, rsize_t *))(*(_QWORD *)v20 + 40LL))(v20, &pv, &SourceSize);
    if ( v8 >= 0 )
    {
      Source = 0LL;
      v8 = SHILClone(a2, &Source);
      v9 = Source;
      if ( v8 >= 0 )
      {
        v10 = ILFindHiddenIDOn((unsigned __int16 *)Source, -1091633118);
        if ( v10 )
          *((_DWORD *)v10 + 1) = -1091633152;
        if ( (unsigned int)SourceSize > 0xFFFF )
        {
          v8 = -2147024362;
        }
        else
        {
          v8 = UShortAdd(8u, SourceSize, &v16);
          if ( v8 >= 0 )
          {
            v11 = v16;
            v12 = 0LL;
            Destination = 0LL;
            if ( is_mul_ok(v16, 1uLL) )
            {
              v8 = CTCoAllocPolicy::Alloc((void *)1, 1, v16, &Destination);
              v12 = (char *)Destination;
              if ( v8 >= 0 )
              {
                LODWORD(Source) = (unsigned __int16)v11;
                HIDWORD(Source) = -1091633118;
                memcpy_s(Destination, (unsigned int)v11, &Source, 8uLL);
                memcpy_s(v12 + 8, v11 - 8, pv, (unsigned int)SourceSize);
                Source = 0LL;
                v13 = ILAppendHiddenID(v9, (const struct _HIDDENITEMID *)v12);
                Source = 0LL;
                CoTaskMemFree(0LL);
                v9 = v13;
                Source = v13;
                if ( v13 )
                {
                  v8 = 0;
                  v9 = 0LL;
                  Source = 0LL;
                  *a4 = v13;
                }
                else
                {
                  v8 = -2147024882;
                }
              }
            }
            else
            {
              v8 = -2147024362;
            }
            CoTaskMemFree(v12);
          }
        }
      }
      CoTaskMemFree(v9);
    }
    v14 = pv;
    pv = 0LL;
    CoTaskMemFree(v14);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  return (unsigned int)v8;
}
