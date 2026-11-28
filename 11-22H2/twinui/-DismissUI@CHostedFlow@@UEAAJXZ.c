/*
 * XREFs of ?DismissUI@CHostedFlow@@UEAAJXZ @ 0x180154C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180100448 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C9F4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___ @ 0x180154520 (DirectUI--SimpleTimer--SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___.c)
 */

__int64 __fastcall CHostedFlow::DismissUI(CHostedFlow *this)
{
  int v1; // ebx
  DirectUI::SimpleTimer *v2; // rdi
  unsigned int v4; // xmm6_4
  int v5; // xmm1_4
  int v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+24h] [rbp-3Ch]
  int v9; // [rsp+2Ch] [rbp-34h]
  int v10; // [rsp+30h] [rbp-30h]
  _DWORD v11[7]; // [rsp+34h] [rbp-2Ch]
  void *v12; // [rsp+70h] [rbp+10h] BYREF

  v1 = 0;
  v2 = (CHostedFlow *)((char *)this + 80);
  if ( !*((_QWORD *)this + 10) )
  {
    v12 = (char *)this - 40;
    DirectUI::SimpleTimer::SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___((__int64)v2, &v12);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    v1 = AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 48), &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v12);
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v12 + 280LL))(v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 112LL))(*((_QWORD *)this + 8), 1LL);
      if ( v1 >= 0 )
      {
        v4 = *((_DWORD *)v2 + 4);
        DirectUI::SimpleTimer::Stop(v2);
        v5 = *((_DWORD *)v2 + 4);
        v10 = *((_DWORD *)v2 + 5);
        v11[0] = -1;
        *(_QWORD *)&v11[1] = DirectUI::SimpleTimer::s_ActionCallback;
        v8 = v4;
        v9 = v5;
        v7 = 40;
        *(_QWORD *)&v11[3] = v2;
        *(_QWORD *)v2 = CreateAction(&v7);
      }
    }
  }
  return (unsigned int)v1;
}
