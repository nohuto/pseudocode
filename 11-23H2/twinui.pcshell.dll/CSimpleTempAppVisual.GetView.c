/*
 * XREFs of ?GetView@CSimpleTempAppVisual@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CSimpleTempAppVisual::GetView(CSimpleTempAppVisual *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v3; // rcx

  *a3 = 0LL;
  v3 = (_QWORD *)((char *)this + 24);
  if ( *v3 )
  {
    return Microsoft::WRL::ComPtr<IObjectCollection>::CopyTo(v3, (__int64)a2, (__int64)a3);
  }
  else
  {
    return 2147943568LL;
  }
}
