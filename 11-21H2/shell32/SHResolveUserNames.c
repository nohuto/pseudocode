/*
 * XREFs of SHResolveUserNames @ 0x18031B7F0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z @ 0x18031ABF8 (-_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z.c)
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x18031AE08 (-_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV-$CDPA@U_SID@@V-$CTContainer_PolicyUnOwned@U_SID@.c)
 *     FreeResolvedUserNameList @ 0x18031B6FC (FreeResolvedUserNameList.c)
 */

__int64 __fastcall SHResolveUserNames(unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned int v3; // esi
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // r8
  HRESULT v10; // eax
  struct _DPA *v11; // rbx
  HDPA hdpa; // [rsp+40h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  HLOCAL hMem[2]; // [rsp+50h] [rbp-20h] BYREF

  v3 = a3;
  if ( !(_DWORD)a3 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ResolveUserNames_SHResolveUserNames_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)hMem);
  hdpa = 0LL;
  v8 = _ConvertSidStringToPsidDpa(a1, hMem, &hdpa);
  if ( v8 < 0 )
  {
    v11 = hdpa;
  }
  else
  {
    v10 = CoCreateInstance(&CLSID_SidResolver, 0LL, 1u, &GUID_d550d193_668c_47e2_a512_fbed58fd82bc, &ppv);
    v11 = hdpa;
    v8 = v10;
    if ( v10 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, HLOCAL, _QWORD, _QWORD, int, HDPA *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             hMem[0],
             *(unsigned int *)hdpa,
             *((_QWORD *)hdpa + 1),
             268435459,
             &hdpa);
      if ( v8 >= 0 )
      {
        v8 = _ConvertResolvedListToResolvedNames(hdpa, a2, v3);
        FreeResolvedUserNameList((LPVOID *)hdpa);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    if ( v11 )
    {
      DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_SID>, 0LL);
      v11 = 0LL;
    }
    LocalFree(hMem[0]);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &ResolveUserNames_SHResolveUserNames_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)hMem);
  if ( v11 )
  {
    DPA_DestroyCallback(
      v11,
      (PFNDAENUMCALLBACK)CDPA_Base<_SID,CTContainer_PolicyUnOwned<_SID>>::_StandardDestroyCB,
      0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)v8;
}
