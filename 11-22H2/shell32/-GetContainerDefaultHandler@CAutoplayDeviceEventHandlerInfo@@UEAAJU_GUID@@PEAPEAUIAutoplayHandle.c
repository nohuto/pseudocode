/*
 * XREFs of ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x180437B80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x1801C0A28 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x180436844 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180437590 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180438DA0 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180439BF0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x18043AD80 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x18043ADD0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     _DevicePathsFromContainerIDEx @ 0x18043BFBC (_DevicePathsFromContainerIDEx.c)
 *     ?_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z @ 0x18043CDA0 (-_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayDeviceEventHandlerInfo::GetContainerDefaultHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        struct IAutoplayHandler **a3)
{
  HRESULT v5; // edi
  __int64 v6; // rdx
  int v7; // r14d
  HDPA v8; // rbx
  int v9; // eax
  CAutoplayDeviceHandler *v10; // rax
  CAutoplayDeviceHandler *v11; // rbp
  const unsigned __int16 *Ptr; // rax
  CAutoplayHandler *v13; // rax
  CAutoplayHandler *v14; // rax
  CAutoplayHandler *v15; // rsi
  HDPA hdpa; // [rsp+20h] [rbp-48h] BYREF
  CAutoplayDeviceHandler *v18; // [rsp+28h] [rbp-40h]
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v5 = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    hdpa = 0LL;
    v5 = DevicePathsFromContainerIDEx(a2, v6, &hdpa);
    v7 = 0;
    v8 = hdpa;
    if ( v5 >= 0 )
    {
      while ( !*a3 )
      {
        if ( v8 )
          v9 = *(_DWORD *)v8;
        else
          v9 = 0;
        if ( v7 < v9 )
        {
          v10 = (CAutoplayDeviceHandler *)operator new(0x260uLL);
          v18 = v10;
          if ( !v10 || (v11 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v10)) == 0LL )
          {
            v5 = -2147024882;
            goto LABEL_23;
          }
          v5 = 0;
          Ptr = (const unsigned __int16 *)DPA_GetPtr(v8, v7);
          if ( (int)CAutoplayDeviceHandler::Initialize(v11, Ptr) >= 0
            && (int)_GetDefaultHandler(1LL, *((_QWORD *)v11 + 2), 0LL, &pv) >= 0 )
          {
            v13 = (CAutoplayHandler *)operator new(0xE0uLL);
            v18 = v13;
            if ( v13 && (v14 = CAutoplayHandler::CAutoplayHandler(v13), (v15 = v14) != 0LL) )
            {
              v5 = CAutoplayHandler::InitializeStatic(v14, (const unsigned __int16 *)pv);
              if ( v5 >= 0 )
                v5 = QISearch(v15, &stru_1806E1518, &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, (void **)a3);
              CAutoplayHandler::Release(v15);
            }
            else
            {
              v5 = -2147024882;
            }
            CoTaskMemFree(pv);
          }
          CAutoplayDeviceHandler::Release(v11);
          ++v7;
          if ( v5 >= 0 )
            continue;
        }
        if ( v5 < 0 )
          goto LABEL_23;
        break;
      }
      if ( !*a3 )
        v5 = -2147023728;
    }
LABEL_23:
    if ( v8 )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
  }
  return (unsigned int)v5;
}
