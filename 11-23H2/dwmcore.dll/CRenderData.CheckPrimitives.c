/*
 * XREFs of ?CheckPrimitives@CRenderData@@AEAAJXZ
 * Callers:
 *     ?ProcessUpdate@CRenderData@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERDATA@@PEBXI@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAV?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAPEAV?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAV23@@Z
 *     ??0?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCVisualTree@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?FlushData@CDataStreamWriter@@QEAAPEAU_LIST_ENTRY@@XZ
 *     ?GetFirstItemSafe@CDataBlockReader@@QEAAJPEAIPEAPEAX0@Z
 *     ?GetNextItemSafe@CDataBlockReader@@QEAAJPEAIPEAPEAX0@Z
 *     ?GetVisualTree@CVisual@@QEAAJPEAPEAVCVisualTree@@_N@Z
 *     ?reset@?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CRenderData::CheckPrimitives(CRenderData *this)
{
  unsigned int v2; // ebx
  int i; // eax
  CVisual *v5; // rbx
  int VisualTree; // eax
  unsigned int v7; // ebx
  __int64 *v8[6]; // [rsp+20h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v10; // [rsp+70h] [rbp+20h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+28h] BYREF
  struct CVisualTree *v12; // [rsp+80h] [rbp+30h] BYREF
  void *v13; // [rsp+88h] [rbp+38h] BYREF

  v2 = 0;
  v8[1] = 0LL;
  v8[0] = (__int64 *)CDataStreamWriter::FlushData((CRenderData *)((char *)this + 72));
  for ( i = CDataBlockReader::GetFirstItemSafe(v8, &v10, &v13, &v11);
        ;
        i = CDataBlockReader::GetNextItemSafe((CDataBlockReader *)v8, &v10, &v13, &v11) )
  {
    if ( i )
    {
      *((_BYTE *)this + 297) = v2 <= 1;
      return 0LL;
    }
    if ( v10 <= 0x1C1 )
    {
      if ( v10 == 449 || v10 == 443 || v10 == 444 || v10 == 446 )
      {
        goto LABEL_5;
      }
      if ( v10 != 447 )
      {
        if ( v10 != 448 )
        {
LABEL_24:
          ModuleFailFastForHRESULT(0x88980403, retaddr);
        }
LABEL_5:
        ++v2;
        continue;
      }
      goto LABEL_22;
    }
    if ( v10 == 450 )
    {
      goto LABEL_5;
    }
    if ( v10 == 451 )
    {
      break;
    }
    if ( v10 - 452 >= 2 )
    {
      goto LABEL_24;
    }
LABEL_6:
    ;
  }
  v12 = 0LL;
  v5 = *(CVisual **)(*((_QWORD *)this + 17) + 8LL * *((unsigned int *)v13 + 1));
  wil::com_ptr_t<CVisualTree,wil::err_returncode_policy>::reset((__int64 *)&v12);
  VisualTree = CVisual::GetVisualTree(v5, &v12);
  v7 = VisualTree;
  if ( VisualTree >= 0 )
  {
    if ( *((_QWORD *)this + 22) == *((_QWORD *)this + 23) )
    {
      std::vector<wil::com_ptr_t<CVisualTree,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<CVisualTree,wil::err_returncode_policy> &>(
        (__int64)this + 168,
        *((__int64 **)this + 22),
        (__int64 *)&v12);
    }
    else
    {
      wil::com_ptr_t<CVisualTree,wil::err_returncode_policy>::com_ptr_t<CVisualTree,wil::err_returncode_policy>(
        *((_QWORD **)this + 22),
        (__int64)v12);
      *((_QWORD *)this + 22) += 8LL;
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v12);
LABEL_22:
    v2 = 2;
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)retaddr,
    400LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\global\\renderdata.cpp",
    (const char *)(unsigned int)VisualTree);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v12);
  return v7;
}
