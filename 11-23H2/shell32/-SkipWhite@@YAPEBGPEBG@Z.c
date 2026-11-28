/*
 * XREFs of ?SkipWhite@@YAPEBGPEBG@Z @ 0x1805DBC84
 * Callers:
 *     ?GetCommandName@@YAPEBGPEBGPEBU_DDECOMMANDINFO@@PEAI@Z @ 0x1805DAA84 (-GetCommandName@@YAPEBGPEBGPEBU_DDECOMMANDINFO@@PEAI@Z.c)
 *     ?GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z @ 0x1805DAC50 (-GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z.c)
 *     ?GetOneParameter@@YAPEAGPEBGPEAGPEAIH@Z @ 0x1805DB040 (-GetOneParameter@@YAPEAGPEBGPEAGPEAIH@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall SkipWhite(const unsigned __int16 *a1)
{
  while ( *a1 && *a1 <= 0x20u )
    ++a1;
  return a1;
}
