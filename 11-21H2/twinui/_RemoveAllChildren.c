/*
 * XREFs of _RemoveAllChildren @ 0x1802EED78
 * Callers:
 *     ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z @ 0x1802EE4E0 (-SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall RemoveAllChildren(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rax
  int (__fastcall *v4)(__int64 *, __int64 *); // rbx
  unsigned int v5; // esi
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, _QWORD, __int64 *); // rdi
  void (__fastcall *v8)(__int64 *, __int64, __int64 *); // rbx
  __int64 v9[2]; // [rsp+20h] [rbp-10h] BYREF
  char v10; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v11; // [rsp+68h] [rbp+38h] BYREF
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  result = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 136))(a1, &v10);
  if ( (int)result >= 0 && v10 )
  {
    v3 = *a1;
    v12 = 0LL;
    v4 = *(int (__fastcall **)(__int64 *, __int64 *))(v3 + 88);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    if ( v4(a1, &v12) >= 0 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 48LL))(v12, &v11) >= 0 )
    {
      v13 = 0LL;
      v5 = 0;
      for ( v9[0] = 0LL; v5 < v11; ++v5 )
      {
        v6 = v12;
        v7 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 56LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
        if ( v7(v6, v5, &v13) >= 0 )
        {
          v8 = *(void (__fastcall **)(__int64 *, __int64, __int64 *))(*a1 + 168);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v9);
          v8(a1, v13, v9);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v9);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    }
    return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  }
  return result;
}
