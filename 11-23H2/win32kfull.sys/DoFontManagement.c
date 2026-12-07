/*
 * XREFs of ?DoFontManagement@@YAKAEAVDCOBJ@@KKPEAXK1AEBUTag@RFONTOBJ@@@Z
 * Callers:
 *     ?GreExtEscapeInternal@@YAHAEAVDCOBJ@@HHPEADH1AEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     ??0SURFFAKEOBJ@@QEAA@PEAUHDEV__@@PEAUDHPDEV__@@@Z
 *     ??1CAutoTGO@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1SURFFAKEOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?bValid@DWMSPRITEREF@@QEBAHXZ
 *     ?pSurfobj@SURFACE@@QEAAPEAU_SURFOBJ@@XZ
 *     ?pSurfobj@SURFREF@@QEAAPEAU_SURFOBJ@@XZ
 *     ?vGuard@CAutoTGO@@QEAAXPEAXP6AX0@Z@Z
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     _guard_dispatch_icall_nop
 *     memmove
 *     wil::details::lambda_call__lambda_3c37ad0d9e9c71fe69a6ff6ac7bd17c8___::_lambda_call__lambda_3c37ad0d9e9c71fe69a6ff6ac7bd17c8___
 *     wil::scope_exit__lambda_7684baa8fa620ec8aa6115923601a5ea___
 */

__int64 __fastcall DoFontManagement(
        struct DCOBJ *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        void *a6,
        const struct RFONTOBJ::Tag *a7)
{
  size_t v8; // rsi
  unsigned int v9; // edi
  unsigned int v11; // ebx
  __int64 v12; // r8
  __int64 (__fastcall *v13)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // r15
  __int64 v14; // rcx
  unsigned __int64 v15; // r15
  unsigned __int16 *v16; // rdi
  __int64 v17; // rax
  struct _SURFOBJ *v19; // rcx
  __int64 v20; // r9
  __int64 v21; // r10
  struct _SURFOBJ *v22; // rax
  _QWORD v23[2]; // [rsp+40h] [rbp-118h] BYREF
  _BYTE v24[16]; // [rsp+50h] [rbp-108h] BYREF
  __int64 (__fastcall *v25)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // [rsp+60h] [rbp-F8h]
  _BYTE v26[32]; // [rsp+68h] [rbp-F0h] BYREF
  int v27; // [rsp+88h] [rbp-D0h]
  _BYTE v28[160]; // [rsp+90h] [rbp-C8h] BYREF
  _QWORD *v29; // [rsp+160h] [rbp+8h] BYREF
  unsigned int v30; // [rsp+168h] [rbp+10h]

  v30 = a2;
  v8 = a3;
  v9 = a2;
  v11 = 0;
  v23[0] = 0LL;
  v29 = v23;
  wil::scope_exit__lambda_7684baa8fa620ec8aa6115923601a5ea___((__int64)v24, &v29);
  v13 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))(v12 + 3040);
  v25 = v13;
  if ( v13 )
  {
    if ( v9 == 8 )
    {
      if ( (*(_DWORD *)(v12 + 40) & 0x8000) != 0 )
      {
        v14 = *(_QWORD *)(v12 + 1768);
      }
      else
      {
        v14 = 0LL;
      }
      v11 = v13(v14, 0LL, 8LL, (unsigned int)v8, a4, 0, 0LL);
      goto LABEL_39;
    }
    v29 = 0LL;
    if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v29, a1, 0, 2u, a7) )
    {
      GreAcquireSemaphore(v29[63]);
    }
    if ( v29 )
    {
      v27 = 0;
      if ( v9 == 514 )
      {
        v15 = (unsigned __int64)(int)v8 >> 1;
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 48LL) + 40LL) & 0x8000) != 0 )
        {
          if ( (unsigned int)v8 > 0x2710000 )
          {
            goto LABEL_26;
          }
          v16 = (_DWORD)v8 ? (unsigned __int16 *)Win32AllocPool(v8, 1886221383LL) : 0LL;
          v23[1] = v16;
          if ( !v16 )
          {
            goto LABEL_26;
          }
          memmove(v16, a4, v8);
        }
        else
        {
          v16 = a4;
        }
        LODWORD(v8) = 4 * v15;
        if ( (unsigned int)v15 <= 0x9C4000 && (_DWORD)v8 )
        {
          v17 = Win32AllocPoolZInit((unsigned int)v8, 1835426887LL);
        }
        else
        {
          v17 = 0LL;
        }
        v23[0] = v17;
        if ( !v17 )
        {
          if ( v16 != a4 )
          {
            Win32FreePool(v16);
          }
          goto LABEL_26;
        }
        CAutoTGO::vGuard((CAutoTGO *)v26, v17, Win32FreePool);
        if ( (int)v15 > 1 )
        {
          RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v29, v16 + 1, v15 - 1, (unsigned int *)(v23[0] + 4LL), 0, 0);
        }
        *(_DWORD *)v23[0] = *v16;
        if ( v16 != a4 )
        {
          Win32FreePool(v16);
        }
        a4 = (unsigned __int16 *)v23[0];
        v9 = v30;
        v13 = v25;
      }
      v19 = SURFACE::pSurfobj(*(SURFACE **)(*(_QWORD *)a1 + 496LL));
      if ( v19 )
      {
        v11 = v13(v19, v21, v9, (unsigned int)v8, a4, a5, a6);
      }
      else
      {
        SURFFAKEOBJ::SURFFAKEOBJ((SURFFAKEOBJ *)v28, *(HDEV *)(v20 + 48), *(struct DHPDEV__ **)(v20 + 24));
        if ( !DWMSPRITEREF::bValid((DWMSPRITEREF *)v28) )
        {
          SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v28);
LABEL_26:
          CAutoTGO::~CAutoTGO((CAutoTGO *)v26);
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v29);
          wil::details::lambda_call__lambda_3c37ad0d9e9c71fe69a6ff6ac7bd17c8___::_lambda_call__lambda_3c37ad0d9e9c71fe69a6ff6ac7bd17c8___((__int64)v24);
          return 0LL;
        }
        v22 = SURFREF::pSurfobj((SURFREF *)v28);
        v11 = v13(v22, v29, v9, (unsigned int)v8, a4, a5, a6);
        SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v28);
      }
      CAutoTGO::~CAutoTGO((CAutoTGO *)v26);
    }
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v29);
  }
LABEL_39:
  wil::details::lambda_call__lambda_3c37ad0d9e9c71fe69a6ff6ac7bd17c8___::_lambda_call__lambda_3c37ad0d9e9c71fe69a6ff6ac7bd17c8___((__int64)v24);
  return v11;
}
