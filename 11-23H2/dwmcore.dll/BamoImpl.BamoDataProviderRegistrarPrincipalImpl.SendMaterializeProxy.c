/*
 * XREFs of ?SendMaterializeProxy@BamoDataProviderRegistrarPrincipalImpl@BamoImpl@@UEAAXPEAUIMessageCallSendHost@@PEAVBamoStubImpl@2Microsoft@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetItemId@BamoPrincipalImpl@BamoImpl@Microsoft@@QEBAIXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall BamoImpl::BamoDataProviderRegistrarPrincipalImpl::SendMaterializeProxy(
        BamoImpl::BamoDataProviderRegistrarPrincipalImpl *this,
        struct IMessageCallSendHost *a2,
        struct Microsoft::BamoImpl::BamoStubImpl *a3)
{
  __int64 v3; // rbp
  __int64 v4; // rbx
  int v8; // eax
  int v9; // eax
  int ItemId; // eax
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+20h] [rbp-58h]
  int v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+30h] [rbp-48h]
  __int64 v17; // [rsp+30h] [rbp-48h]
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  __int64 v19; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = *((_QWORD *)a3 + 4);
  v4 = (__int64)a2 + 56;
  if ( *(_BYTE *)(v3 + 48) )
  {
    v12 = (__int64)a2 + 56;
    if ( !a2 )
    {
      v12 = 72LL;
    }
    *(_BYTE *)v12 = 1;
  }
  LODWORD(v16) = Microsoft::BamoImpl::BamoPrincipalImpl::GetItemId(this);
  v18 = *(unsigned int *)(v3 + 36);
  v19 = *(unsigned int *)(v3 + 40);
  LOWORD(v13) = 2;
  v8 = CoreUICallSend((__int64)a2, (__int64)&v18, 2LL, 7LL, v13, (__int64)&unk_180353715, v16);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      11748LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
      (const char *)(unsigned int)v8,
      v14);
  }
  v9 = (*(__int64 (__fastcall **)(struct Microsoft::BamoImpl::BamoStubImpl *))(*(_QWORD *)a3 + 40LL))(a3);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      11763LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
      (const char *)(unsigned int)v9,
      v14);
  }
  if ( *(_BYTE *)(*((_QWORD *)a3 + 4) + 48LL) )
  {
    if ( !a2 )
    {
      v4 = 72LL;
    }
    *(_BYTE *)v4 = 1;
  }
  ItemId = Microsoft::BamoImpl::BamoPrincipalImpl::GetItemId(this);
  v18 = *(unsigned int *)(v3 + 36);
  LODWORD(v17) = ItemId;
  v19 = *(unsigned int *)(v3 + 40);
  LOWORD(v14) = 5;
  v11 = CoreUICallSend((__int64)a2, (__int64)&v18, 2LL, 7LL, v14, (__int64)&unk_180353715, v17);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      11785LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
      (const char *)(unsigned int)v11,
      v15);
  }
}
