/*
 * XREFs of ?SetPath@CPathGeometry@@AEAAXPEBVCPathData@@@Z
 * Callers:
 *     ?ProcessSetPath@CPathGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PATHGEOMETRY_SETPATH@@@Z
 *     ?SetProperty@CPathGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??4?$ComPtr@VCPathData@@@WRL@Microsoft@@QEAAAEAV012@PEAVCPathData@@@Z
 *     ??8CPathData@@QEBA_NAEBV0@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

void __fastcall CPathGeometry::SetPath(CPathGeometry *this, const struct CPathData *a2)
{
  __int64 *v2; // rsi
  bool v5; // al

  v2 = (__int64 *)((char *)this + 144);
  if ( *((_QWORD *)this + 18) && a2 )
  {
    v5 = CPathData::operator==(*v2, (__int64)a2);
  }
  else
  {
    v5 = *v2 == (_QWORD)a2;
  }
  if ( !v5 )
  {
    Microsoft::WRL::ComPtr<CPathData>::operator=(v2, (__int64)a2);
    *((_DWORD *)this + 8) |= 1u;
    CResource::NotifyOnChanged((__int64)this, 0, 0LL);
  }
}
