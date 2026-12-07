/*
 * XREFs of ?ProcessSetColorStops@CGradientBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_GRADIENTBRUSH_SETCOLORSTOPS@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@PEAVCColorGradientStop@@@?$vector@PEAVCColorGradientStop@@V?$allocator@PEAVCColorGradientStop@@@std@@@std@@QEAAPEAPEAVCColorGradientStop@@QEAPEAV2@$$QEAPEAV2@@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?GetResourceWithoutType@CResourceTable@@QEBAPEAVCResource@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetStops@CGradientBrush@@QEAAXAEBV?$span@PEAVCColorGradientStop@@$0?0@gsl@@_N@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CGradientBrush::ProcessSetColorStops(
        struct CResource ***this,
        struct CResourceTable *a2,
        const struct tagMILCMD_GRADIENTBRUSH_SETCOLORSTOPS *a3,
        unsigned int *a4,
        unsigned int a5)
{
  const struct tagMILCMD_GRADIENTBRUSH_SETCOLORSTOPS *v5; // rax
  _BYTE *v6; // rdi
  unsigned int v7; // r15d
  CResourceTable *v9; // r8
  struct CResource ***v10; // r12
  _BYTE *v11; // rbx
  unsigned int v12; // r14d
  struct CResource *ResourceWithoutType; // r12
  void *v14; // rsi
  char v15; // r14
  gsl::details *v16; // rcx
  unsigned int v18; // [rsp+20h] [rbp-40h]
  __int64 v19[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v20; // [rsp+40h] [rbp-20h] BYREF
  _BYTE *v21; // [rsp+50h] [rbp-10h]

  v5 = a3;
  v6 = 0LL;
  v7 = 0;
  v21 = 0LL;
  v9 = a2;
  v10 = this;
  v20 = 0LL;
  if ( *((_DWORD *)v5 + 3) != a5 || (a5 & 3) != 0 )
  {
    v18 = 210;
LABEL_22:
    v7 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x88980403, v18, 0LL);
    v14 = (void *)v20;
    goto LABEL_13;
  }
  v11 = (_BYTE *)*((_QWORD *)&v20 + 1);
  v12 = 0;
  if ( a5 >> 2 )
  {
    while ( 1 )
    {
      ResourceWithoutType = CResourceTable::GetResourceWithoutType(v9, *a4);
      if ( !(*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)ResourceWithoutType + 56LL))(
              ResourceWithoutType,
              23LL) )
      {
        break;
      }
      v19[0] = (__int64)ResourceWithoutType;
      if ( v11 == v6 )
      {
        std::vector<CColorGradientStop *>::_Emplace_reallocate<CColorGradientStop *>(&v20, v11, v19);
        v6 = v21;
        v11 = (_BYTE *)*((_QWORD *)&v20 + 1);
      }
      else
      {
        *(_QWORD *)v11 = ResourceWithoutType;
        v11 += 8;
        *((_QWORD *)&v20 + 1) = v11;
      }
      ++v12;
      ++a4;
      if ( v12 >= a5 >> 2 )
      {
        v5 = a3;
        v10 = this;
        goto LABEL_10;
      }
      v9 = a2;
    }
    v18 = 219;
    goto LABEL_22;
  }
LABEL_10:
  v14 = (void *)v20;
  v15 = *((_BYTE *)v5 + 8);
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)v19, (int)((__int64)&v11[-v20] >> 3));
  v19[1] = (__int64)v14;
  if ( v19[0] == -1 || !v14 && v19[0] )
  {
    gsl::details::terminate(v16);
    JUMPOUT(0x180097528LL);
  }
  CGradientBrush::SetStops(v10, v19, v15);
LABEL_13:
  if ( v14 )
  {
    std::_Deallocate<16,0>(v14, (v6 - (_BYTE *)v14) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  return v7;
}
