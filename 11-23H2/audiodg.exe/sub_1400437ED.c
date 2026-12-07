/*
 * XREFs of sub_1400437ED
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 */

void __fastcall sub_1400437ED(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        struct IUnknown *a10,
        int a11,
        int a12,
        struct IUnknown *a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        __int64 a19,
        __int64 a20)
{
  if ( a8 < 0 )
  {
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&a13);
    JUMPOUT(0x1400434EFLL);
  }
  a20 = 0LL;
  if ( a10 != a13 )
  {
    ATL::AtlComPtrAssign(&a10, a13);
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&a13);
  JUMPOUT(0x140014084LL);
}
