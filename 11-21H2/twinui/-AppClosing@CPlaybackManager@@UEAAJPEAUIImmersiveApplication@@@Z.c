/*
 * XREFs of ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180017040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_7a034990defbff7dd25098f6309d06c5_::operator() @ 0x1800171B4 (_lambda_7a034990defbff7dd25098f6309d06c5_--operator().c)
 *     ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBG_KPEAUIImmersiveApplication@@PEAH@Z @ 0x1800173E0 (-IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBG_KPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180090D0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::AppClosing(
        CPlaybackManager *this,
        __int64 (__fastcall ***a2)(struct IImmersiveApplication *, GUID *, __int64 *))
{
  int v2; // r14d
  __int64 (__fastcall **v4)(struct IImmersiveApplication *, GUID *, __int64 *); // rax
  __int64 (__fastcall **v6)(struct IImmersiveApplication *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(struct IImmersiveApplication *, GUID *, __int64 *); // rbx
  char *v8; // rsi
  int IsLastInstanceOfApplication; // eax
  unsigned __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v12[6]; // [rsp+38h] [rbp-30h] BYREF
  int v13; // [rsp+A0h] [rbp+38h] BYREF
  char *v14; // [rsp+A8h] [rbp+40h] BYREF
  __int64 v15; // [rsp+B0h] [rbp+48h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp+50h] BYREF

  pv = 0LL;
  v2 = 1;
  v11 = -1LL;
  v4 = *a2;
  LODWORD(v14) = 1;
  v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct IImmersiveApplication *, GUID *, __int64 *), LPVOID *))v4[4])(
          a2,
          &pv);
  if ( v13 < 0 )
    goto LABEL_13;
  v6 = *a2;
  v15 = 0LL;
  v7 = *v6;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  v13 = v7((struct IImmersiveApplication *)a2, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v15);
  if ( v13 >= 0 )
    v13 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &v11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  if ( v13 < 0 )
  {
LABEL_13:
    v8 = (char *)this - 144;
  }
  else
  {
    v8 = (char *)this - 144;
    IsLastInstanceOfApplication = CPlaybackManager::IsLastInstanceOfApplication(
                                    (CPlaybackManager *)((char *)this - 144),
                                    (const unsigned __int16 *)pv,
                                    v11,
                                    (struct IImmersiveApplication *)a2,
                                    (int *)&v14);
    v2 = (int)v14;
    v13 = IsLastInstanceOfApplication;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v14 = (char *)this + 112;
  if ( v13 >= 0 && v2 && *((_BYTE *)this + 160) )
  {
    v12[1] = v8;
    v12[0] = &v13;
    v12[2] = &pv;
    v12[3] = &v11;
    lambda_7a034990defbff7dd25098f6309d06c5_::operator()(v12);
  }
  if ( pv )
    CoTaskMemFree(pv);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v14);
  return (unsigned int)v13;
}
