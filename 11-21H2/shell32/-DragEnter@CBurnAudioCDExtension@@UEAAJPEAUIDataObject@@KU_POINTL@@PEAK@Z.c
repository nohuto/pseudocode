/*
 * XREFs of ?DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801FCCF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z @ 0x180202504 (-_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z @ 0x180208680 (-_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z.c)
 *     ILCreateFromPathEx @ 0x1802CD6E8 (ILCreateFromPathEx.c)
 */

__int64 __fastcall CBurnAudioCDExtension::DragEnter(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  CBurnAudioCDExtension *v5; // rbx
  int v6; // eax
  SFGAOF ppv[2]; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  int v13; // [rsp+50h] [rbp-20h] BYREF
  struct _GUID v14; // [rsp+58h] [rbp-18h] BYREF

  v5 = (CBurnAudioCDExtension *)((char *)this - 24);
  v6 = dword_180755C50;
  *a5 = 0;
  if ( v6 != -1 )
  {
LABEL_5:
    if ( !v6 )
      return 0LL;
    goto LABEL_6;
  }
  if ( (int)CBurnAudioCDExtension::_PickHandler((CBurnAudioCDExtension *)((char *)this - 24), 0LL, &v14) < 0 )
  {
    v6 = 0;
    dword_180755C50 = 0;
    goto LABEL_5;
  }
  dword_180755C50 = 1;
LABEL_6:
  if ( CoCreateInstance(&CLSID_CDBurn, 0LL, 3u, &GUID_9cfd6c07_1992_47bd_9b83_830b358b2df4, (LPVOID *)ppv) >= 0 )
  {
    if ( (unsigned int)CBurnAudioCDExtension::_DataObjectHasAllAudioFiles(v5, a2)
      && (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))ppv)(
           *(_QWORD *)ppv,
           &GUID_000214e8_0000_0000_c000_000000000046,
           &v12) >= 0 )
    {
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))ppv)(
             *(_QWORD *)ppv,
             &GUID_3d73a659_e5d0_4d42_afc0_5121ba425c8d,
             &v11) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, struct _GUID *, __int64))(*(_QWORD *)v11 + 24LL))(v11, &v14, 8LL) >= 0
          && (int)ILCreateFromPathEx((PCWSTR)&v14, 0LL) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, LPVOID, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, pv, 0LL, 0LL) >= 0
            && ((*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 32LL))(*(_QWORD *)ppv)
             || (*(int (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)ppv + 24LL))(*(_QWORD *)ppv, 0LL, &v13) >= 0
             && !v13) )
          {
            *a5 = 1;
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 16LL))(*(_QWORD *)ppv);
  }
  return 0LL;
}
