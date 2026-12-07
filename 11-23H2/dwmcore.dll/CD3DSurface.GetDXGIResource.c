/*
 * XREFs of ?GetDXGIResource@CD3DSurface@@QEAAJPEAPEAUIDXGIResource@@@Z
 * Callers:
 *     ?Init@CD3DSurface@@IEAAJPEAVCD3DResourceManager@@PEAII@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CD3DSurface::GetDXGIResource(CD3DSurface *this, struct IDXGIResource **a2)
{
  signed __int32 v4; // eax
  __int64 v5; // rcx
  unsigned __int32 v6; // ebx
  signed __int32 v7; // eax
  __int64 v8; // rcx

  *a2 = 0LL;
  v4 = (**(__int64 (__fastcall ***)(CD3DSurface *))this)(this);
  v6 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, v4, 0xFEu, 0LL);
  }
  else
  {
    v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IDXGIResource **))this + 14))(
           *((_QWORD *)this + 14),
           &GUID_035f3ab4_482e_4e50_b41f_8a7f8bd8960b,
           a2);
    v6 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v7, 0x100u, 0LL);
    }
  }
  return v6;
}
