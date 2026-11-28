/*
 * XREFs of ?QueryObject@CHostedFlow@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180127350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedFlow::QueryObject(
        CHostedFlow *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        struct IUnknown **a4)
{
  __int64 v4; // rax
  Microsoft::WRL::AgileRef *v5; // rcx

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data4;
  if ( v4 )
    return 2147942487LL;
  v5 = (CHostedFlow *)((char *)this + 40);
  if ( !*(_QWORD *)v5 )
    return 2147942487LL;
  else
    return Microsoft::WRL::AgileRef::CopyTo(v5, a3, a4);
}
