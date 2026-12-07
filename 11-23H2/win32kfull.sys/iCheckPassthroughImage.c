/*
 * XREFs of ?iCheckPassthroughImage@@YAHAEAVDCOBJ@@AEAVPDEVOBJ@@HHPEAXH2@Z
 * Callers:
 *     ?GreExtEscapeInternal@@YAHAEAVDCOBJ@@HHPEADH1AEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     ??0SURFFAKEOBJ@@QEAA@PEAUHDEV__@@PEAUDHPDEV__@@@Z
 *     ??1SURFFAKEOBJ@@QEAA@XZ
 *     ?bSupportsJPEG@XDCOBJ@@QEAAHXZ
 *     ?bSupportsPNG@XDCOBJ@@QEAAHXZ
 *     ?bValid@DWMSPRITEREF@@QEBAHXZ
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?pSurfobj@SURFACE@@QEAAPEAU_SURFOBJ@@XZ
 *     ?pSurfobj@SURFREF@@QEAAPEAU_SURFOBJ@@XZ
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall iCheckPassthroughImage(
        struct DCOBJ *this,
        struct PDEVOBJ *a2,
        int a3,
        int a4,
        int *a5,
        unsigned int a6,
        _DWORD *a7)
{
  int v10; // edi
  unsigned int v11; // esi
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rbx
  signed __int32 *XlateObject; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r10
  struct _SURFOBJ *v19; // r11
  struct _SURFOBJ *v20; // rax
  _DWORD *v21; // rbx
  unsigned int (__fastcall *v22)(struct _SURFOBJ *, signed __int32 *, _QWORD, bool, int, int *, unsigned int, _DWORD *); // r10
  __int64 v24; // [rsp+20h] [rbp-118h]
  __int64 v25; // [rsp+28h] [rbp-110h]
  __int64 v26; // [rsp+30h] [rbp-108h]
  __int64 v27; // [rsp+30h] [rbp-108h]
  __int64 v28; // [rsp+38h] [rbp-100h]
  __int64 v29; // [rsp+38h] [rbp-100h]
  __int64 v30; // [rsp+40h] [rbp-F8h]
  __int64 v31; // [rsp+40h] [rbp-F8h]
  signed __int32 *v32; // [rsp+50h] [rbp-E8h]
  __int64 v33; // [rsp+58h] [rbp-E0h]
  Gre::Base *v34; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v35; // [rsp+68h] [rbp-D0h] BYREF
  int v36; // [rsp+70h] [rbp-C8h]
  int v37; // [rsp+78h] [rbp-C0h]
  _BYTE v38[160]; // [rsp+80h] [rbp-B8h] BYREF

  v10 = 0;
  v11 = 0;
  if ( a3 == 8 )
  {
    v37 = *a5;
    if ( v37 == 4119 )
    {
      v12 = XDCOBJ::bSupportsJPEG(this);
    }
    else
    {
      v12 = XDCOBJ::bSupportsPNG(this);
    }
    if ( v12 && *(_QWORD *)(*(_QWORD *)a2 + 3272LL) )
    {
      return 1;
    }
  }
  else if ( *(_QWORD *)(*(_QWORD *)a2 + 3272LL) )
  {
    if ( a6 >= 4 && a7 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)this + 496LL);
      if ( v13 )
      {
        v33 = *(_QWORD *)(v13 + 128);
      }
      else
      {
        v33 = 0LL;
      }
      v14 = *(_QWORD *)(*(_QWORD *)this + 88LL);
      v36 = 0;
      v35 = 0LL;
      v32 = 0LL;
      v34 = 0LL;
      if ( a3 == 4119 && (unsigned int)XDCOBJ::bSupportsJPEG(this)
        || a3 == 4120 && (unsigned int)XDCOBJ::bSupportsPNG(this) )
      {
        LODWORD(v30) = 1;
        LODWORD(v28) = 512;
        LODWORD(v26) = 0;
        LODWORD(v25) = 0;
        LODWORD(v24) = 0;
        if ( (unsigned int)PALMEMOBJ::bCreatePalette((__int64)&v35, 8LL, 0LL, 0LL, v24, v25, v26, v28, v30) )
        {
          LODWORD(v31) = 0xFFFFFF;
          LODWORD(v29) = 0;
          LODWORD(v27) = 0;
          XlateObject = CreateXlateObject(
                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 248LL),
                          *(_DWORD *)(*(_QWORD *)this + 120LL),
                          v35,
                          v33,
                          v14,
                          v14,
                          v27,
                          v29,
                          v31,
                          0);
          v34 = (Gre::Base *)XlateObject;
          if ( XlateObject )
          {
            v32 = XlateObject;
          }
          else
          {
            v11 = -1;
          }
        }
      }
      if ( v32 )
      {
        v19 = SURFACE::pSurfobj(*(SURFACE **)(*(_QWORD *)this + 496LL));
        if ( v19 )
        {
          LOBYTE(v10) = (*(unsigned int (__fastcall **)(struct _SURFOBJ *, __int64, _QWORD, bool, int, int *, unsigned int, __int64))(*(_QWORD *)a2 + 3272LL))(
                          v19,
                          v18,
                          0LL,
                          a3 != 4119,
                          a4,
                          a5,
                          a6,
                          v16) != 0;
          v11 = 1;
          v21 = a7;
        }
        else
        {
          SURFFAKEOBJ::SURFFAKEOBJ((SURFFAKEOBJ *)v38, *(HDEV *)(v17 + 48), *(struct DHPDEV__ **)(v17 + 24));
          if ( DWMSPRITEREF::bValid((DWMSPRITEREF *)v38) )
          {
            v20 = SURFREF::pSurfobj((SURFREF *)v38);
            v21 = a7;
            LOBYTE(v10) = v22(v20, v32, 0LL, a3 != 4119, a4, a5, a6, a7) != 0;
            v11 = 1;
          }
          else
          {
            v11 = -1;
            v21 = a7;
          }
          SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v38);
        }
        *v21 = v10;
      }
      EXLATEOBJ::vAltUnlock(&v34);
      PALMEMOBJ::~PALMEMOBJ((__int64)&v35);
    }
    else
    {
      return (unsigned int)-1;
    }
  }
  return v11;
}
