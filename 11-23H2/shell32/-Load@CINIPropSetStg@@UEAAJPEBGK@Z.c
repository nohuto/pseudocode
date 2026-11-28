/*
 * XREFs of ?Load@CINIPropSetStg@@UEAAJPEBGK@Z @ 0x1804B3740
 * Callers:
 *     ?Initialize@CINIPropSetStg@@UEAAJPEBGK@Z @ 0x1804B3570 (-Initialize@CINIPropSetStg@@UEAAJPEBGK@Z.c)
 *     ?Save@CINIPropSetStg@@UEAAJPEBGH@Z @ 0x1804B3FC0 (-Save@CINIPropSetStg@@UEAAJPEBGH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UICachedPrivateProfile@@@@YAXPEAPEAUICachedPrivateProfile@@@Z @ 0x180328874 (--$SafeRelease@UICachedPrivateProfile@@@@YAXPEAPEAUICachedPrivateProfile@@@Z.c)
 */

__int64 __fastcall CINIPropSetStg::Load(CINIPropSetStg *this, const unsigned __int16 *a2, int a3)
{
  LPVOID *v3; // rdi
  HRESULT Instance; // ebx

  v3 = (LPVOID *)((char *)this + 56);
  if ( *((_QWORD *)this + 7) )
  {
    return (unsigned int)-2147286784;
  }
  else if ( *a2 )
  {
    if ( (a3 & 0x21000) != 0 )
    {
      return (unsigned int)-2147286785;
    }
    else
    {
      Instance = CoCreateInstance(&CLSID_PrivateProfile, 0LL, 1u, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, v3);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD))(*(_QWORD *)*v3 + 24LL))(
                     *v3,
                     a2,
                     0LL);
        if ( Instance < 0 )
        {
          SafeRelease<ICachedPrivateProfile>((__int64 *)v3);
        }
        else
        {
          *((_DWORD *)this + 9) = a3;
          *((_QWORD *)this + 6) = StrDupW(a2);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147286953;
  }
  return (unsigned int)Instance;
}
