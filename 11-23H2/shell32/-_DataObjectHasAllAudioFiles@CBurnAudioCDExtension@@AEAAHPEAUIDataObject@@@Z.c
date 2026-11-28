/*
 * XREFs of ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z @ 0x1802637C4
 * Callers:
 *     ?DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18025DF30 (-DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddAllExts@CBurnAudioCDExtension@@AEAAXXZ @ 0x180260D54 (-_AddAllExts@CBurnAudioCDExtension@@AEAAXXZ.c)
 */

__int64 __fastcall CBurnAudioCDExtension::_DataObjectHasAllAudioFiles(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2)
{
  _DWORD *v2; // rsi
  _DWORD *v3; // r14
  unsigned int v4; // edi
  struct _DSA *v6; // rcx
  HDSA v8; // rax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *((_DWORD *)this + 14) = 0;
  v2 = (_DWORD *)((char *)this + 60);
  *((_DWORD *)this + 15) = 0;
  v3 = (_DWORD *)((char *)this + 52);
  *((_DWORD *)this + 13) = 0;
  v4 = 1;
  *((_DWORD *)this + 16) = 1;
  v6 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( v6 )
    DSA_Destroy(v6);
  v8 = DSA_Create(520, 4);
  *((_QWORD *)this + 11) = v8;
  if ( v8 )
  {
    CBurnAudioCDExtension::_AddAllExts(this);
    if ( CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 1u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, struct IDataObject *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a2, 8LL);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  if ( !*v3 || *v2 )
    return 0;
  return v4;
}
