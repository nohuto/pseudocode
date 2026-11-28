/*
 * XREFs of ??A?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAPEAVStringBuffer@1@_K@Z @ 0x180151098
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::operator[](
        _QWORD *a1,
        unsigned __int64 a2)
{
  if ( a2 < a1[2] )
    return *(_QWORD *)(*a1 + 8 * a2);
  else
    return 0LL;
}
