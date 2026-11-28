/*
 * XREFs of ?MarshalInterface@CCommonParentUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x1801B4290
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

HRESULT __fastcall CCommonParentUndoUnit::MarshalInterface(
        CCommonParentUndoUnit *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void *a4,
        DWORD dwDestContext,
        void *pvDestContext,
        DWORD mshlflags)
{
  HRESULT result; // eax
  int *v10; // rax
  int v11; // ecx
  int i; // edi
  struct _DPA *v13; // rcx
  int v14; // edx
  IUnknown *Ptr; // rax
  int pv; // [rsp+30h] [rbp-28h] BYREF

  if ( dwDestContext != 3 && dwDestContext )
    return -2147467263;
  v10 = (int *)*((_QWORD *)this + 6);
  if ( v10 )
    v11 = *v10;
  else
    v11 = 0;
  pv = v11;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0; ++i )
  {
    v13 = (struct _DPA *)*((_QWORD *)this + 6);
    if ( v13 )
    {
      v14 = *(_DWORD *)v13;
    }
    else
    {
      v14 = 0;
      v13 = 0LL;
    }
    if ( i >= v14 )
      break;
    Ptr = (IUnknown *)DPA_GetPtr(v13, i);
    result = CoMarshalInterface(a2, &IID_IOleUndoUnit, Ptr, dwDestContext, pvDestContext, mshlflags);
  }
  return result;
}
