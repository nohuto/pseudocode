/*
 * XREFs of _ServerFixupMenuDC
 * Callers:
 *     SfnINLPUAHDRAWMENU
 *     SfnINLPUAHDRAWMENUITEM
 *     SfnINLPUAHINITMENU
 *     SfnINLPUAHNCPAINTMENUPOPUP
 *     SfnINOUTLPUAHMEASUREMENUITEM
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??B?$SmartObjStackRef@UtagMENU@@@@QEBA_NXZ
 *     ?GetDPIMETRICS@@YAPEBUtagDPIMETRICS@@PEBUtagWND@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     _WindowFromDC
 *     GreGetTextAlign
 *     GreSelectFontInternal
 *     GreSetTextAlign
 *     MNGetpItemFromIndex
 */

HDC __fastcall ServerFixupMenuDC(__int64 *a1, __int64 a2, unsigned int a3, int a4)
{
  HDC DCEx; // rsi
  unsigned int CurrentProcessId; // ebx
  const struct tagWND *v10; // rax
  const struct tagWND *v11; // rbx
  __int64 *DPIMETRICS; // rax
  __int64 v13; // rax
  int TextAlign; // r8d
  __int64 v15; // rcx
  _DWORD **v16; // rax
  bool v17; // zf
  __int64 v19[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v20; // [rsp+30h] [rbp-28h]

  DCEx = 0LL;
  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  if ( (unsigned int)GreGetObjectOwner((__int64)a1, 1LL) != (CurrentProcessId & 0xFFFFFFFC) && a1 )
  {
    SmartObjStackRefBase<tagMENU>::Init(v19, 0LL);
    v20 = 0LL;
    v10 = WindowFromDC(a1);
    v11 = v10;
    if ( v10 )
    {
      DCEx = _GetDCEx((HWND)v10, 0LL, 0x10003u);
      GreSelectBrush((__int64)DCEx, *(_QWORD *)(gpsi + 4752LL));
      DPIMETRICS = (__int64 *)GetDPIMETRICS(v11);
      GreSelectFontInternal((__int64)DCEx, *DPIMETRICS, 1);
      v13 = ValidateHmenu(a2);
      v20 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=(v19, v13);
      if ( SmartObjStackRef<tagMENU>::operator bool((__int64)v19) )
      {
        TextAlign = GreGetTextAlign((__int64)a1);
        if ( a4 && *(_QWORD *)(*(_QWORD *)v19[0] + 88LL) )
        {
          v15 = v20;
          if ( !v20 )
          {
            v15 = *(_QWORD *)v19[0];
          }
          v16 = (_DWORD **)MNGetpItemFromIndex(v15, a3);
          if ( !v16 )
          {
            goto LABEL_15;
          }
          v17 = (**v16 & 0x2000) == 0;
          goto LABEL_13;
        }
        if ( *(_QWORD *)(*(_QWORD *)v19[0] + 88LL) )
        {
          v17 = (***(_DWORD ***)(*(_QWORD *)v19[0] + 88LL) & 0x2000) == 0;
LABEL_13:
          if ( !v17 )
          {
            GreSetTextAlign((__int64)a1, TextAlign | 0x100);
          }
        }
      }
    }
LABEL_15:
    SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v19);
  }
  return DCEx;
}
