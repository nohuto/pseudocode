/*
 * XREFs of ??1CImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAA@XZ
 * Callers:
 *     ??_GCImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::~CImmersiveIconicResource(
        CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *this)
{
  __int64 i; // rbx
  CBaseObject *v3; // rcx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 8); i = (unsigned int)(i + 1) )
  {
    v3 = *(CBaseObject **)(*((_QWORD *)this + 1) + 8 * i);
    if ( v3 )
    {
      CBaseObject::Release(v3);
    }
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 1);
}
