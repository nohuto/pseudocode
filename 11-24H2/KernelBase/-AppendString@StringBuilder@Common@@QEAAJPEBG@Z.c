/*
 * XREFs of ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x1800AEB18
 * Callers:
 *     GetExtensionRegPath @ 0x180044EC8 (GetExtensionRegPath.c)
 *     AppendStrings @ 0x180111BD0 (AppendStrings.c)
 *     CreateStateChangeNotification @ 0x180118790 (CreateStateChangeNotification.c)
 *     CreateStateContainer @ 0x1801188D0 (CreateStateContainer.c)
 *     CreateStateSubcontainer @ 0x180118A40 (CreateStateSubcontainer.c)
 *     OpenState @ 0x1801196F0 (OpenState.c)
 *     OpenStateExplicit @ 0x180119810 (OpenStateExplicit.c)
 *     OpenStateExplicitForUserSid @ 0x180119930 (OpenStateExplicitForUserSid.c)
 *     OpenStateExplicitForUserSidString @ 0x180119A50 (OpenStateExplicitForUserSidString.c)
 *     GetStateVersion @ 0x18013F290 (GetStateVersion.c)
 *     SetStateVersion @ 0x18013F760 (SetStateVersion.c)
 *     ?PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@Z @ 0x18013FC00 (-PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180155BF8 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x1800AEE04 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuilder::AppendString(Common::StringBuilder *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v4; // rax
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rsi
  unsigned int *v8; // rax
  __int64 v9; // r14
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a2 )
  {
    v6 = -2147024809;
LABEL_12:
    v11 = v6;
    v12 = 53LL;
    goto LABEL_8;
  }
  v4 = a2;
  v5 = 0x3FFFFFFFLL;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v5;
  }
  while ( v5 );
  v6 = v5 == 0 ? 0x80070057 : 0;
  v7 = (0x3FFFFFFF - v5) & -(__int64)(v5 != 0);
  if ( !v5 )
    goto LABEL_12;
  v8 = (unsigned int *)*((_QWORD *)this + 1);
  v9 = *v8;
  v10 = Common::StringBuilder::Insert(this, *v8, v7);
  v6 = v10;
  if ( v10 >= 0 )
  {
    memcpy_0((void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v9), a2, 2LL * (unsigned int)v7);
    return 0;
  }
  v11 = (unsigned int)v10;
  v12 = 121LL;
LABEL_8:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
    (const char *)v11,
    v14);
  return v6;
}
