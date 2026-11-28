/*
 * XREFs of GetPackageInfo @ 0x18008E570
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x18007E700 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x18008E960 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 */

LONG __stdcall GetPackageInfo(
        PACKAGE_INFO_REFERENCE packageInfoReference,
        const UINT32 flags,
        UINT32 *bufferLength,
        BYTE *buffer,
        UINT32 *count)
{
  void *reserved; // r15
  int v9; // eax
  void *v10; // r12
  int v11; // eax
  LONG v12; // ebx
  UINT32 v13; // r8d
  bool v14; // cl
  __int64 v15; // rdx
  LONG result; // eax
  UINT32 v17; // [rsp+50h] [rbp-28h] BYREF
  _DWORD v18[3]; // [rsp+54h] [rbp-24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( packageInfoReference && bufferLength && (!*bufferLength || buffer) && (count || !buffer) )
  {
    reserved = packageInfoReference[13].reserved;
    v9 = (__int64)packageInfoReference[2].reserved & 8;
    v10 = packageInfoReference[15].reserved;
    if ( ((flags & 0x80000) == 0 || v9)
      && ((flags & 0x100000) == 0 || !v9)
      && (flags & 0x180000) != 0
      && (flags & 0x180000) != 0x180000 )
    {
      *bufferLength = 0;
LABEL_23:
      v12 = 0;
      goto LABEL_17;
    }
    v18[0] = 0;
    v17 = 0;
    v11 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(reserved, flags, v18, v10, 0, 0, &v17);
    v12 = v11;
    if ( v11 < 0 )
    {
      v15 = 2067LL;
    }
    else
    {
      v13 = v18[0];
      v14 = *bufferLength < v17;
      *bufferLength = v17;
      if ( count )
        *count = v13;
      if ( v14 )
      {
        v12 = -2147024774;
        goto LABEL_17;
      }
      v18[0] = 0;
      v11 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
              (__int64)reserved,
              flags,
              v13,
              v13,
              0,
              (__int64)v10,
              0,
              *bufferLength,
              (__int64)buffer,
              v18);
      v12 = v11;
      if ( v11 >= 0 )
        goto LABEL_23;
      v15 = 2076LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_17;
  }
  v12 = -2147024809;
LABEL_17:
  result = (unsigned __int16)v12;
  if ( (v12 & 0x1FFF0000) != 0x70000 )
    return v12;
  return result;
}
