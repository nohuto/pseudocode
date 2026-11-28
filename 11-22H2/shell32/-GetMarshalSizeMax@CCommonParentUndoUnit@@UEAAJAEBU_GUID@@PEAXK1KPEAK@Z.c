/*
 * XREFs of ?GetMarshalSizeMax@CCommonParentUndoUnit@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1801B3C10
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommonParentUndoUnit::GetMarshalSizeMax(
        CCommonParentUndoUnit *this,
        const struct _GUID *a2,
        void *a3,
        DWORD a4,
        void *pvDestContext,
        DWORD mshlflags,
        unsigned int *a7)
{
  HRESULT MarshalSizeMax; // edx
  ULONG v10; // ebx
  int v11; // ebp
  ULONG v12; // eax
  struct _DPA *v13; // rcx
  int v14; // r8d
  IUnknown *Ptr; // rax
  ULONG pulSize; // [rsp+30h] [rbp-38h] BYREF

  MarshalSizeMax = 0;
  if ( a4 == 3 || !a4 )
  {
    v10 = 0;
    v11 = 0;
    v12 = 2;
    while ( 1 )
    {
      *a7 = v12;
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
      if ( v11 >= v14 )
        break;
      Ptr = (IUnknown *)DPA_GetPtr(v13, v11);
      pulSize = 0;
      MarshalSizeMax = CoGetMarshalSizeMax(&pulSize, &IID_IOleUndoUnit, Ptr, a4, pvDestContext, mshlflags);
      if ( MarshalSizeMax < 0 || !pulSize )
      {
        v12 = 0;
        break;
      }
      v12 = pulSize + *a7;
      if ( pulSize > v10 )
        v10 = pulSize;
      ++v11;
    }
    *a7 = v12 + 2 * v10;
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)MarshalSizeMax;
}
