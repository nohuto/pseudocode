/*
 * XREFs of ?GetMonitorContainerId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800C8C20
 * Callers:
 *     ?ResolveMonitorIdentity@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEA_N@Z @ 0x1800CBB44 (-ResolveMonitorIdentity@MagnifierDisplayTech@DataModel@SystemSettings@@SA-AV-$basic_string@GU-$c.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ??$_Construct_n@PEBGPEBG@?$vector@GV?$allocator@G@std@@@std@@AEAAX_K$$QEAPEBG1@Z @ 0x1800C4010 (--$_Construct_n@PEBGPEBG@-$vector@GV-$allocator@G@std@@@std@@AEAAX_K$$QEAPEBG1@Z.c)
 *     ??$_Emplace_reallocate@G@?$vector@GV?$allocator@G@std@@@std@@AEAAPEAGQEAG$$QEAG@Z @ 0x1800C42AC (--$_Emplace_reallocate@G@-$vector@GV-$allocator@G@std@@@std@@AEAAPEAGQEAG$$QEAG@Z.c)
 *     ?_Tidy@?$vector@GV?$allocator@G@std@@@std@@AEAAXXZ @ 0x1800CDFE4 (-_Tidy@-$vector@GV-$allocator@G@std@@@std@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE1BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::DataModel::MagnifierDisplayTech::GetMonitorContainerId(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  int v6; // eax
  OLECHAR *v7; // rdx
  __int16 v9[2]; // [rsp+38h] [rbp-59h] BYREF
  DEVNODE pdnDevInst; // [rsp+3Ch] [rbp-55h] BYREF
  DEVPROPTYPE PropertyType; // [rsp+40h] [rbp-51h] BYREF
  ULONG PropertyBufferSize; // [rsp+44h] [rbp-4Dh] BYREF
  DEVINSTID_W pDeviceID[2]; // [rsp+48h] [rbp-49h] BYREF
  WCHAR *v14; // [rsp+58h] [rbp-39h]
  const void *v15; // [rsp+60h] [rbp-31h] BYREF
  char *v16; // [rsp+70h] [rbp-21h] BYREF
  BYTE PropertyBuffer[16]; // [rsp+78h] [rbp-19h] BYREF
  OLECHAR sz[40]; // [rsp+88h] [rbp-9h] BYREF

  v15 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  v4 = a2[2];
  if ( v4 )
  {
    v5 = a2;
    if ( a2[3] > 7uLL )
    {
      v5 = (_QWORD *)*a2;
      a2 = (_QWORD *)*a2;
    }
    *(_OWORD *)pDeviceID = 0LL;
    v14 = 0LL;
    v15 = a2;
    v16 = (char *)v5 + 2 * v4;
    std::vector<unsigned short>::_Construct_n<unsigned short const *,unsigned short const *>(
      (void **)pDeviceID,
      (v16 - (char *)a2) >> 1,
      &v15,
      &v16);
    v9[0] = 0;
    if ( pDeviceID[1] == v14 )
      std::vector<unsigned short>::_Emplace_reallocate<unsigned short>((__int64)pDeviceID, (_BYTE *)pDeviceID[1], v9);
    else
      *pDeviceID[1]++ = 0;
    pdnDevInst = 0;
    if ( CM_Locate_DevNodeW(&pdnDevInst, pDeviceID[0], 0)
      || (*(_OWORD *)PropertyBuffer = 0LL,
          PropertyType = 0,
          PropertyBufferSize = 16,
          CM_Get_DevNode_PropertyW(
            pdnDevInst,
            &DEVPKEY_Device_ContainerId,
            &PropertyType,
            PropertyBuffer,
            &PropertyBufferSize,
            0))
      || PropertyType != 13
      || (memset_0(sz, 0, sizeof(sz)), v6 = StringFromGUID2((const GUID *const)PropertyBuffer, sz, 40), v7 = sz, !v6) )
    {
      v7 = (OLECHAR *)&LocaleName;
    }
    std::wstring::wstring(a1, v7);
    std::vector<unsigned short>::_Tidy(pDeviceID);
  }
  else
  {
    std::wstring::wstring(a1, &LocaleName);
  }
  return a1;
}
