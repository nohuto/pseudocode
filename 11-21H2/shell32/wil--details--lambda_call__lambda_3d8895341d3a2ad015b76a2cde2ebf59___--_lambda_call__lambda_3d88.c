/*
 * XREFs of wil::details::lambda_call__lambda_3d8895341d3a2ad015b76a2cde2ebf59___::_lambda_call__lambda_3d8895341d3a2ad015b76a2cde2ebf59___ @ 0x18050CCC8
 * Callers:
 *     _CFolderThumbnail::Extract_::_1_::dtor$6 @ 0x18050D35A (_CFolderThumbnail--Extract_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

HGDIOBJ __fastcall wil::details::lambda_call__lambda_3d8895341d3a2ad015b76a2cde2ebf59___::_lambda_call__lambda_3d8895341d3a2ad015b76a2cde2ebf59___(
        __int64 a1)
{
  HGDIOBJ result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return SelectObject(**(HDC **)a1, **(HGDIOBJ **)(a1 + 8));
  }
  return result;
}
